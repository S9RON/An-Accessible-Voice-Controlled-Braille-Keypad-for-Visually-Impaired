import time
import serial
import speech_recognition as sr

# === Serial Communication Setup ===
try:
    data = serial.Serial(
        'COM4',  # Change to your COM port
        baudrate=9600,
        parity=serial.PARITY_NONE,
        stopbits=serial.STOPBITS_ONE,
        bytesize=serial.EIGHTBITS,
        timeout=1
    )
    print("Serial port connected successfully.")
except serial.SerialException as e:
    print(f"Error opening serial port: {e}")
    exit()

# === Speech Recognition Setup ===
r = sr.Recognizer()

# === Utility: Only get alphabet characters from a string ===
def filter_alphabets(text):
    return [char for char in text if char.isalpha()]

# === Send Serial Command ===
def send_serial_command(char, position):
    command = f"{char.upper()}:{position}"
    print(f"Sending -> {command}")
    for _ in range(10):  # Send 10 times
        try:
            data.write(str.encode(command))
        except Exception as e:
            print(f"Error sending data: {e}")
        time.sleep(1)

# === Main Loop ===
print("Speak into the microphone. Press Ctrl+C to stop.\n")

try:
    while True:
        try:
            with sr.Microphone() as source:
                r.adjust_for_ambient_noise(source, duration=0.2)
                print("Listening...")
                audio = r.listen(source)

                print("Processing...")
                speech_text = r.recognize_google(audio)
                print(f"You said: {speech_text}")

                characters = filter_alphabets(speech_text.lower())
                print("Filtered characters:", characters)

                for i, ch in enumerate(characters):
                    position = (i % 3) + 1  # Position: 1, 2, 3 repeating
                    send_serial_command(ch, position)

                print("Message transmission complete.\n")

        except sr.UnknownValueError:
            print("Could not understand audio. Please try again.")
        except sr.RequestError as e:
            print(f"Could not request results from Google Speech Recognition service; {e}")

except KeyboardInterrupt:
    print("\nProgram stopped by user.")

finally:
    data.close()
    print("Serial port closed.")
