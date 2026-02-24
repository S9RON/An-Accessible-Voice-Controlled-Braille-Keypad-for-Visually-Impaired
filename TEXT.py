import time
import serial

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
print("Enter your text message. Type 'exit' to quit.\n")

try:
    while True:
        user_input = input("Enter text: ").strip()
        if user_input.lower() == "exit":
            break

        characters = filter_alphabets(user_input.lower())
        print("Filtered characters:", characters)

        for i, ch in enumerate(characters):
            position = (i % 3) + 1  # Position: 1, 2, 3 repeating
            send_serial_command(ch, position)

        print("Message transmission complete.\n")

except KeyboardInterrupt:
    print("\nProgram stopped by user.")

finally:
    data.close()
    print("Serial port closed.")
