

int IN1=2;
int IN2=3;
int IN3=4;
int IN4=5;
int IN5=6;
int IN6=7;

int IN7=8;
int IN8=9;
int IN9=10;
int IN10=11;
int IN11=12;
int IN12=13;

int IN13=14;
int IN14=15;
int IN15=16;
int IN16=17;
int IN17=18;
int IN18=19;

String Text="";

void MOTOR1_P();
void MOTOR2_G();
void MOTOR2_H();
void MOTOR2_I();
void MOTOR2_J();
void MOTOR2_K();
void MOTOR2_L();
void MOTOR2_M();
void MOTOR2_N();
void MOTOR2_O();
void MOTOR2_P();
void MOTOR2_Q();
void MOTOR2_R();
void MOTOR2_S();
void MOTOR2_T();
void MOTOR2_U();
void MOTOR2_V();
void MOTOR2_W();
void MOTOR2_X();
void MOTOR2_Y();
void MOTOR2_Z();

void MOTOR1_A();
void MOTOR1_B();
void MOTOR1_C();
void MOTOR1_D();
void MOTOR1_E();
void MOTOR1_F();
void MOTOR1_G();
void MOTOR1_H();
void MOTOR1_I();
void MOTOR1_J();
void MOTOR1_K();
void MOTOR1_Q();
void MOTOR1_R();
void MOTOR1_S();
void MOTOR1_T();
void MOTOR1_U();
void MOTOR1_V();
void MOTOR1_W();
void MOTOR1_X();
void MOTOR1_Y();
void MOTOR1_Z();

void MOTOR3_A();
void MOTOR3_B();
void MOTOR3_C();
void MOTOR3_D();
void MOTOR3_E();
void MOTOR3_F();
void MOTOR3_G();
void MOTOR3_H();
void MOTOR3_I();
void MOTOR3_J();
void MOTOR3_K();
void MOTOR3_L();
void MOTOR3_M();
void MOTOR3_N();
void MOTOR3_O();
void MOTOR3_P();
void MOTOR3_Q();
void MOTOR3_R();
void MOTOR3_S();
void MOTOR3_T();
void MOTOR3_U();
void MOTOR3_V();
void MOTOR3_W();
void MOTOR3_X();
void MOTOR3_Y();
void MOTOR3_Z();



void setup()
{
  Serial.begin(9600);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(IN5, OUTPUT);
  pinMode(IN6, OUTPUT);
  
  pinMode(IN7, OUTPUT);
  pinMode(IN8, OUTPUT);
  pinMode(IN9, OUTPUT);
  pinMode(IN10, OUTPUT);
  pinMode(IN11, OUTPUT);
  pinMode(IN12, OUTPUT);
  
  pinMode(IN13, OUTPUT);
  pinMode(IN14, OUTPUT);
  pinMode(IN15, OUTPUT);
  pinMode(IN16, OUTPUT);
  pinMode(IN17, OUTPUT);
  pinMode(IN18, OUTPUT);
  
  digitalWrite(IN1,  LOW);
  digitalWrite(IN2,  LOW);
  digitalWrite(IN3,  LOW);
  digitalWrite(IN4,  LOW);
  digitalWrite(IN5,  LOW);
  digitalWrite(IN6,  LOW);
  
  digitalWrite(IN7,  LOW);
  digitalWrite(IN8,  LOW);
  digitalWrite(IN9,  LOW);
  digitalWrite(IN10,  LOW);
  digitalWrite(IN11,  LOW);
  digitalWrite(IN12,  LOW);
  
  digitalWrite(IN13,  LOW);
  digitalWrite(IN14,  LOW);
  digitalWrite(IN15,  LOW);
  digitalWrite(IN16,  LOW);
  digitalWrite(IN17,  LOW);
  digitalWrite(IN18,  LOW);
  
  Serial.println("Brailley");

//  MOTOR2_A();
}

void loop()
{
   if(Serial.available()>0)
   {
      Text=Serial.readString();
      Serial.println(Text);
      delay(1000);

      if(Text[2]=='1')
      {
        MOTOR_1_FUN();
      }
      if(Text[2]=='2')
      {
        MOTOR_2_FUN();
      
      }
      if(Text[2]=='3')
      {
        MOTOR_3_FUN();
      
      }
   
   }


}

void MOTOR_1_FUN()
{
  if((Text[0]=='A')||(Text[0]=='a'))
  {
    MOTOR1_A();
    delay(1000);
  }
  if(Text[0]=='B')
  {
    MOTOR1_B();
    delay(1000);
  }
  if(Text[0]=='C')
  {
    MOTOR1_C();
    delay(1000);
  }
  if(Text[0]=='D')
  {
    MOTOR1_D();
    delay(1000);
  }
  if(Text[0]=='E')
  {
    MOTOR1_E();
    delay(1000);
  }
  if(Text[0]=='F')
  {
    MOTOR1_F();
    delay(1000);
  }
  if(Text[0]=='G')
  {
    MOTOR1_G();
    delay(1000);
  }
  if(Text[0]=='H')
  {
    MOTOR1_H();
    delay(1000);
  }
  if(Text[0]=='I')
  {
    MOTOR1_I();
    delay(1000);
  }
  if(Text[0]=='J')
  {
    MOTOR1_J();
    delay(1000);
  }
  if(Text[0]=='K')
  {
    MOTOR1_K();
    delay(1000);
  }
  if(Text[0]=='L')
  {
    MOTOR1_L();
    delay(1000);
  }
  if(Text[0]=='M')
  {
    MOTOR1_M();
    delay(1000);
  }
  if(Text[0]=='N')
  {
    MOTOR1_N();
    delay(1000);
  }
  if(Text[0]=='O')
  {
    MOTOR1_O();
    delay(1000);
  }
  if(Text[0]=='P')
  {
    MOTOR1_P();
    delay(1000);
  }
  if(Text[0]=='Q')
  {
    MOTOR1_Q();
    delay(1000);
  }
  if(Text[0]=='R')
  {
    MOTOR1_R();
    delay(1000);
  }
  if(Text[0]=='S')
  {
    MOTOR1_S();
    delay(1000);
  }
  if(Text[0]=='T')
  {
    MOTOR1_T();
    delay(1000);
  }
  if(Text[0]=='U')
  {
    MOTOR1_U();
    delay(1000);
  }
  if(Text[0]=='V')
  {
    MOTOR1_V();
    delay(1000);
  }
  if(Text[0]=='W')
  {
    MOTOR1_W();
    delay(1000);
  }
  if(Text[0]=='X')
  {
    MOTOR1_X();
    delay(1000);
  }
  if(Text[0]=='Y')
  {
    MOTOR1_Y();
    delay(1000);
  }
  if(Text[0]=='Z')
  {
    MOTOR1_Z();
    delay(1000);
  }
  
}


void MOTOR_2_FUN()
{
  if(Text[0]=='A')
  {
    MOTOR2_A();
    delay(1000);
  }
  if(Text[0]=='B')
  {
    MOTOR2_B();
    delay(1000);
  }
  if(Text[0]=='C')
  {
    MOTOR2_C();
    delay(1000);
  }
  if(Text[0]=='D')
  {
    MOTOR2_D();
    delay(1000);
  }
  if(Text[0]=='E')
  {
    MOTOR2_E();
    delay(1000);
  }
  if(Text[0]=='F')
  {
    MOTOR2_F();
    delay(1000);
  }
  if(Text[0]=='G')
  {
    MOTOR2_G();
    delay(1000);
  }
  if(Text[0]=='H')
  {
    MOTOR2_H();
    delay(1000);
  }
  if(Text[0]=='I')
  {
    MOTOR2_I();
    delay(1000);
  }
  if(Text[0]=='J')
  {
    MOTOR2_J();
    delay(1000);
  }
  if(Text[0]=='K')
  {
    MOTOR2_K();
    delay(1000);
  }
  if(Text[0]=='L')
  {
    MOTOR2_L();
    delay(1000);
  }
  if(Text[0]=='M')
  {
    MOTOR2_M();
    delay(1000);
  }
  if(Text[0]=='N')
  {
    MOTOR2_N();
    delay(1000);
  }
  if(Text[0]=='O')
  {
    MOTOR2_O();
    delay(1000);
  }
  if(Text[0]=='P')
  {
    MOTOR2_P();
    delay(1000);
  }
  if(Text[0]=='Q')
  {
    MOTOR2_Q();
    delay(1000);
  }
  if(Text[0]=='R')
  {
    MOTOR2_R();
    delay(1000);
  }
  if(Text[0]=='S')
  {
    MOTOR2_S();
    delay(1000);
  }
  if(Text[0]=='T')
  {
    MOTOR2_T();
    delay(1000);
  }
  if(Text[0]=='U')
  {
    MOTOR2_U();
    delay(1000);
  }
  if(Text[0]=='V')
  {
    MOTOR2_V();
    delay(1000);
  }
  if(Text[0]=='W')
  {
    MOTOR2_W();
    delay(1000);
  }
  if(Text[0]=='X')
  {
    MOTOR2_X();
    delay(1000);
  }
  if(Text[0]=='Y')
  {
    MOTOR2_Y();
    delay(1000);
  }
  if(Text[0]=='Z')
  {
    MOTOR2_Z();
    delay(1000);
  }
  
}

void MOTOR_3_FUN()
{
  if(Text[0]=='A')
  {
    MOTOR3_A();
    delay(1000);
  }
  if(Text[0]=='B')
  {
    MOTOR3_B();
    delay(1000);
  }
  if(Text[0]=='C')
  {
    MOTOR3_C();
    delay(1000);
  }
  if(Text[0]=='D')
  {
    MOTOR3_D();
    delay(1000);
  }
  if(Text[0]=='E')
  {
    MOTOR3_E();
    delay(1000);
  }
  if(Text[0]=='F')
  {
    MOTOR3_F();
    delay(1000);
  }
  if(Text[0]=='G')
  {
    MOTOR3_G();
    delay(1000);
  }
  if(Text[0]=='H')
  {
    MOTOR3_H();
    delay(1000);
  }
  if(Text[0]=='I')
  {
    MOTOR3_I();
    delay(1000);
  }
  if(Text[0]=='J')
  {
    MOTOR3_J();
    delay(1000);
  }
  if(Text[0]=='K')
  {
    MOTOR3_K();
    delay(1000);
  }
  if(Text[0]=='L')
  {
    MOTOR3_L();
    delay(1000);
  }
  if(Text[0]=='M')
  {
    MOTOR3_M();
    delay(1000);
  }
  if(Text[0]=='N')
  {
    MOTOR3_N();
    delay(1000);
  }
  if(Text[0]=='O')
  {
    MOTOR3_O();
    delay(1000);
  }
  if(Text[0]=='P')
  {
    MOTOR3_P();
    delay(1000);
  }
  if(Text[0]=='Q')
  {
    MOTOR3_Q();
    delay(1000);
  }
  if(Text[0]=='R')
  {
    MOTOR3_R();
    delay(1000);
  }
  if(Text[0]=='S')
  {
    MOTOR3_S();
    delay(1000);
  }
  if(Text[0]=='T')
  {
    MOTOR3_T();
    delay(1000);
  }
  if(Text[0]=='U')
  {
    MOTOR3_U();
    delay(1000);
  }
  if(Text[0]=='V')
  {
    MOTOR3_V();
    delay(1000);
  }
  if(Text[0]=='W')
  {
    MOTOR3_W();
    delay(1000);
  }
  if(Text[0]=='X')
  {
    MOTOR3_X();
    delay(1000);
  }
  if(Text[0]=='Y')
  {
    MOTOR3_Y();
    delay(1000);
  }
  if(Text[0]=='Z')
  {
    MOTOR3_Z();
    delay(1000);
  }
  
}


void MOTOR1_A()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_B()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_C()
{    
      digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_D()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_E()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_F()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_G()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_H()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_I()
{
  Serial.println("IIII");
    digitalWrite(IN1,  LOW); 
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_J()
{
    digitalWrite(IN1,  LOW); 
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_K()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);    
}
void MOTOR1_L()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);    
}
void MOTOR1_M()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);    
}

void MOTOR1_N()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_O()
{
    Serial.println("PPPPP");
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_P()
{
    Serial.println("PPPPP");
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_Q()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);
}
void MOTOR1_R()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW); 
}
void MOTOR1_S()
{
    Serial.println("SSSS");
    digitalWrite(IN1,  LOW);   
    digitalWrite(IN2, HIGH);     
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);   
    digitalWrite(IN5,  LOW);    
    digitalWrite(IN6,  LOW);  
}   

void MOTOR1_T()
{
    digitalWrite(IN1,  LOW);   
    digitalWrite(IN2, HIGH);     
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);   
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6,  LOW);     
}
void MOTOR1_U()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);    
    digitalWrite(IN6, HIGH);
}
void MOTOR1_V()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5,  LOW);
    digitalWrite(IN6, HIGH);
}
void MOTOR1_W()
{
    digitalWrite(IN1,  LOW);   
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3,  LOW);
    digitalWrite(IN4, HIGH);   
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6, HIGH);
}
void MOTOR1_X()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);   
    digitalWrite(IN5,  LOW);    
    digitalWrite(IN6, HIGH);
}
void MOTOR1_Y()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, HIGH);   
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6, HIGH);
}
void MOTOR1_Z()
{
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2,  LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4,  LOW);
    digitalWrite(IN5, HIGH);
    digitalWrite(IN6, HIGH);
}

void MOTOR2_A()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_B()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_C()
{    
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_D()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_E()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_F()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_G()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_H()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_I()
{
  Serial.println("IIII");
    digitalWrite(IN7,  LOW); 
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_J()
{
    digitalWrite(IN7,  LOW); 
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_K()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);    
}
void MOTOR2_L()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);    
}
void MOTOR2_M()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);    
}

void MOTOR2_N()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_O()
{
    Serial.println("PPPPP");
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_P()
{
    Serial.println("PPPPP");
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_Q()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);
}
void MOTOR2_R()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW); 
}
void MOTOR2_S()
{
    Serial.println("SSSS");
    digitalWrite(IN7,  LOW);   
    digitalWrite(IN8, HIGH);     
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);   
    digitalWrite(IN11,  LOW);    
    digitalWrite(IN12,  LOW);  
}   

void MOTOR2_T()
{
    digitalWrite(IN7,  LOW);   
    digitalWrite(IN8, HIGH);     
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);   
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12,  LOW);     
}
void MOTOR2_U()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);    
    digitalWrite(IN12, HIGH);
}
void MOTOR2_V()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11,  LOW);
    digitalWrite(IN12, HIGH);
}
void MOTOR2_W()
{
    digitalWrite(IN7,  LOW);   
    digitalWrite(IN8, HIGH);
    digitalWrite(IN9,  LOW);
    digitalWrite(IN10, HIGH);   
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12, HIGH);
}
void MOTOR2_X()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);   
    digitalWrite(IN11,  LOW);    
    digitalWrite(IN12, HIGH);
}
void MOTOR2_Y()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, HIGH);   
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12, HIGH);
}
void MOTOR2_Z()
{
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8,  LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10,  LOW);
    digitalWrite(IN11, HIGH);
    digitalWrite(IN12, HIGH);
}

void MOTOR3_A()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_B()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_C()
{    
      digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_D()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_E()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_F()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_G()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_H()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_I()
{
  Serial.println("IIII");
    digitalWrite(IN13,  LOW); 
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_J()
{
    digitalWrite(IN13,  LOW); 
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_K()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);    
}
void MOTOR3_L()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);    
}
void MOTOR3_M()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);    
}

void MOTOR3_N()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_O()
{
    Serial.println("PPPPP");
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_P()
{
    Serial.println("PPPPP");
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_Q()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);
}
void MOTOR3_R()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW); 
}
void MOTOR3_S()
{
    Serial.println("SSSS");
    digitalWrite(IN13,  LOW);   
    digitalWrite(IN14, HIGH);     
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);   
    digitalWrite(IN17,  LOW);    
    digitalWrite(IN18,  LOW);  
}   

void MOTOR3_T()
{
    digitalWrite(IN13,  LOW);   
    digitalWrite(IN14, HIGH);     
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);   
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18,  LOW);     
}
void MOTOR3_U()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);    
    digitalWrite(IN18, HIGH);
}
void MOTOR3_V()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17,  LOW);
    digitalWrite(IN18, HIGH);
}
void MOTOR3_W()
{
    digitalWrite(IN13,  LOW);   
    digitalWrite(IN14, HIGH);
    digitalWrite(IN15,  LOW);
    digitalWrite(IN16, HIGH);   
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18, HIGH);
}
void MOTOR3_X()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);   
    digitalWrite(IN17,  LOW);    
    digitalWrite(IN18, HIGH);
}
void MOTOR3_Y()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16, HIGH);   
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18, HIGH);
}
void MOTOR3_Z()
{
    digitalWrite(IN13, HIGH);
    digitalWrite(IN14,  LOW);
    digitalWrite(IN15, HIGH);
    digitalWrite(IN16,  LOW);
    digitalWrite(IN17, HIGH);
    digitalWrite(IN18, HIGH);
}
