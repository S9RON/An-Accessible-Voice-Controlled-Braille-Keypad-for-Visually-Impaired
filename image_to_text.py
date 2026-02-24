
import re
import os
import easyocr
import cv2
from matplotlib import pyplot as plt
import numpy as np
import time
import serial

data = serial.Serial(
                 'COM4',
                   baudrate = 9600,
                    parity=serial.PARITY_NONE,
                   stopbits=serial.STOPBITS_ONE,
                   bytesize=serial.EIGHTBITS,
 #                   )
                    timeout=1 # must use when using data.readline()
                    )

sample=0;
error=0
cap = cv2.VideoCapture(0)
while(cap.isOpened()):
#while(True):
    ret, img = cap.read()
    if ret:
        error=1
        gray=cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)
        cv2.imshow('frame',img)
        cv2.imwrite('frame.png',img)
        cv2.waitKey(1)
        sample=sample+1
    if (sample == 300):
         sample =0;
         break

cap.release()
# Destroy all the windows
cv2.destroyAllWindows()


IMAGE_PATH = 'frame.png' 
#IMAGE_PATH = cv2.cvtColor(image_frame, cv2.COLOR_BGR2GRAY)
reader = easyocr.Reader(['en'], gpu=False)
result = reader.readtext(IMAGE_PATH)
result1 = reader.readtext(IMAGE_PATH,detail=0)
print(result1)
with open('qw.txt', 'w', encoding='utf-8') as f:
    f.write(str(result1))


def listToString(s): 
    
    # initialize an empty string
    str1 = "" 
    
    # traverse in the string  
    for ele in s: 
        str1 += ele  
    
    # return string  
    return str1
s11=''
with open("qw.txt", "r") as file:
    data1 = file.readlines()
    for line in data1:
        s=listToString(line)
        #print('s{}'.format(s))
        word = str(line.split())
        s1=re.sub("‘;\';@_!#$%^&*()<>?/\|}{~:;."," ",s)
        s1="".join(c for c in s1 if c.isalpha())
        #word=([re.sub('[^a-zA-Z0-9]+', '', _) for _ in word])
        s11+=str(s1)
    #s11+=str('1')
    print ((s11))

def split(word):
    return [char for char in word]

dd=split(s11)
#dd=split(s11).append('A')
print('dd {}'.format(dd))
l=len(dd)
l=int(1)
counter=10
for i in range(0,len(dd)):
    print('I value {}'.format(i))
    
    if i==0 or i==3 or i==6 or i==9 or i==12 or i==15 or i==18 or i==21 or i==24:
        print('first {}',format(dd[i]))
        if dd[i]=='A' or dd[i]=='a':
            data.write(str.encode('A:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('A:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='B' or dd[i]=='b':
            data.write(str.encode('B:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('B:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='C' or dd[i]=='c':
            data.write(str.encode('C:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('C:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='D' or dd[i]=='d':
            data.write(str.encode('D:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('D:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='E' or dd[i]=='e':
            data.write(str.encode('E:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('E:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='F'or dd[i]=='f':
            data.write(str.encode('F:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('F:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='G' or dd[i]=='g':
            data.write(str.encode('G:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('G:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='H' or dd[i]=='h':
            data.write(str.encode('H:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('H:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='I' or dd[i]=='i':
            print('GGG')
            data.write(str.encode('I:1'))
            time.sleep(1) 
            while counter :
                data.write(str.encode('I:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='J' or dd[i]=='j':
            data.write(str.encode('J:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('J:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='K' or dd[i]=='k':
            data.write(str.encode('K:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('K:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='L' or dd[i]=='l':
            print('First LLL')
            data.write(str.encode('L:1'))
            time.sleep(1)

            while counter :
                data.write(str.encode('L:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='M' or dd[i]=='m':
            data.write(str.encode('M:1'))
            time.sleep(1)

            while counter :
                data.write(str.encode('M:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='N'or dd[i]=='n':
            data.write(str.encode('N:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('N:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='O' or dd[i]=='o':
            data.write(str.encode('O:1'))
            time.sleep(1)

            while counter :
                data.write(str.encode('O:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='P'or dd[i]=='p':
            data.write(str.encode('P:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('P:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Q' or dd[i]=='q':
            data.write(str.encode('Q:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Q:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='R' or dd[i]=='r':
            data.write(str.encode('R:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('R:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='S' or dd[i]=='s':
            data.write(str.encode('S:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('S:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='T' or dd[i]=='t':
            data.write(str.encode('T:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('T:1'))
                time.sleep(1)
                counter =counter-1
            counter=10            
        if dd[i]=='U' or dd[i]=='u':
            data.write(str.encode('U:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('U:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='V' or dd[i]=='v':
            data.write(str.encode('V:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('V:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='W' or dd[i]=='w':
            data.write(str.encode('W:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('W:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='X'or dd[i]=='x':
            data.write(str.encode('X:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('X:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Y' or dd[i]=='y':
            data.write(str.encode('Y:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Y:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Z' or dd[i]=='z':
            data.write(str.encode('Z:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Z:1'))
                time.sleep(1)
                counter =counter-1
            counter=10
    if i==1 or i==4 or i==7 or i==10 or i==13 or i==16 or i==19 or i==22 or i==25:
        print('sec {}',format(dd[i]))      

        if dd[i]=='A' or dd[i]=='a':
            data.write(str.encode('A:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('A:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='B' or dd[i]=='b':
            data.write(str.encode('B:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('B:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='C' or dd[i]=='c':
            data.write(str.encode('C:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('C:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='D' or dd[i]=='d':
            data.write(str.encode('D:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('D:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='E' or dd[i]=='e':
            data.write(str.encode('E:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('E:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='F'or dd[i]=='f':
            data.write(str.encode('F:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('F:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='G' or dd[i]=='g':
            data.write(str.encode('G:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('G:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='H' or dd[i]=='h':
            data.write(str.encode('H:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('H:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='I' or dd[i]=='i':
            data.write(str.encode('I:2'))
            time.sleep(1) 
            while counter :
                data.write(str.encode('I:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='J' or dd[i]=='j':
            data.write(str.encode('J:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('J:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='K' or dd[i]=='k':
            data.write(str.encode('K:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('K:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='L' or dd[i]=='l':
            print('Second LLL')
            data.write(str.encode('L:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('L:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='M' or dd[i]=='m':
            data.write(str.encode('M:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('M:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='N'or dd[i]=='n':
            data.write(str.encode('N:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('N:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='O' or dd[i]=='o':
            data.write(str.encode('O:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('O:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='P'or dd[i]=='p':
            data.write(str.encode('P:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('P:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Q' or dd[i]=='q':
            data.write(str.encode('Q:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Q:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='R' or dd[i]=='r':
            data.write(str.encode('R:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('R:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='S' or dd[i]=='s':
            data.write(str.encode('S:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('S:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='T' or dd[i]=='t':
            data.write(str.encode('T:1'))
            time.sleep(1)
            while counter :
                data.write(str.encode('T:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='U' or dd[i]=='u':
            data.write(str.encode('U:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('U:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='V' or dd[i]=='v':
            data.write(str.encode('V:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('V:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='W' or dd[i]=='w':
            data.write(str.encode('W:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('W:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='X'or dd[i]=='x':
            data.write(str.encode('X:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('X:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Y' or dd[i]=='y':
            data.write(str.encode('Y:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Y:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Z' or dd[i]=='z':
            data.write(str.encode('Z:2'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Z:2'))
                time.sleep(1)
                counter =counter-1
            counter=10
    if i==5 or i==8 or i==11 or i==14 or i==17 or i==20 or i==23 or i==26 or i==2:
        print('thrid {}',format(dd[i]))      

        if dd[i]=='A' or dd[i]=='a':
            data.write(str.encode('A:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('A:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='B' or dd[i]=='b':
            data.write(str.encode('B:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('B:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='C' or dd[i]=='c':
            data.write(str.encode('C:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('C:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='D' or dd[i]=='d':
            data.write(str.encode('D:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('D:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='E' or dd[i]=='e':
            data.write(str.encode('E:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('E:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='F'or dd[i]=='f':
            data.write(str.encode('F:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('F:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='G' or dd[i]=='g':
            data.write(str.encode('G:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('G:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='H' or dd[i]=='h':
            data.write(str.encode('H:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('H:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='I' or dd[i]=='i':
            data.write(str.encode('I:3'))
            time.sleep(1) 

            while counter :
                data.write(str.encode('I:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='J' or dd[i]=='j':
            data.write(str.encode('J:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('J:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='K' or dd[i]=='k':
            data.write(str.encode('K:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('K:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='L' or dd[i]=='l':
            print('Thrid LLL')
            
            data.write(str.encode('L:3'))
            while counter :
                data.write(str.encode('L:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='M' or dd[i]=='m':
            data.write(str.encode('M:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('M:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='N'or dd[i]=='n':
            data.write(str.encode('N:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('N:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='O' or dd[i]=='o':
            data.write(str.encode('O:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('O:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='P'or dd[i]=='p':
            data.write(str.encode('P:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('P:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Q' or dd[i]=='q':
            data.write(str.encode('Q:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Q:3'))
                time.sleep(1)
            counter =counter-1
            counter=10
        if dd[i]=='R' or dd[i]=='r':
            data.write(str.encode('R:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('R:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='S' or dd[i]=='s':
            data.write(str.encode('S:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('S:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='T' or dd[i]=='t':
            data.write(str.encode('T:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('T:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='U' or dd[i]=='u':
            data.write(str.encode('U:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('U:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='V' or dd[i]=='v':
            data.write(str.encode('V:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('V:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='W' or dd[i]=='w':
            data.write(str.encode('W:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('W:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='X'or dd[i]=='x':
            data.write(str.encode('X:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('X:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Y' or dd[i]=='y':
            data.write(str.encode('Y:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Y:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
        if dd[i]=='Z' or dd[i]=='z':
            data.write(str.encode('Z:3'))
            time.sleep(1)
            while counter :
                data.write(str.encode('Z:3'))
                time.sleep(1)
                counter =counter-1
            counter=10
    print('i {} and len {}'.format(i,len(dd)))

    if i==len(dd)-1:
        print('string complete')
        break
top_left = tuple(result[0][0][0])
bottom_right = tuple(result[0][0][2])
text = result[0][1]
font = cv2.FONT_HERSHEY_SIMPLEX

img = cv2.imread(IMAGE_PATH)
spacer = 100
for detection in result: 
    top_left = tuple(detection[0][0])
    bottom_right = tuple(detection[0][2])
    text = detection[1]
    img = cv2.rectangle(img,top_left,bottom_right,(0,255,0),3)
    img = cv2.putText(img,text,(20,spacer), font, 0.5,(0,255,0),2,cv2.LINE_AA)
    spacer+=15

plt.figure(figsize=(10,10))
plt.imshow(img)
plt.show()


