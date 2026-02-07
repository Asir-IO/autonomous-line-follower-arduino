#define rightmotor_speed 11
#define rightmotor_direction1 13
#define rightmotor_direction2 12
#define leftmotor_speed 5
#define leftmotor_direction1 7
#define leftmotor_direction2 6
#define irL A5
#define sensorR 4
#define sensorC 3
#define sensorL 2
#define irR A0
#define TrigPin A2
#define EchoPin A3





void MoveForward() 
{

  digitalWrite(rightmotor_direction1,HIGH);
  digitalWrite(rightmotor_direction2 , LOW);
  digitalWrite(leftmotor_direction1,HIGH);
  digitalWrite(leftmotor_direction2,LOW);
  analogWrite(rightmotor_speed , 105);
  analogWrite(leftmotor_speed , 105);

}

void MoveBackwards() 
{

  digitalWrite(rightmotor_direction1, LOW);
  digitalWrite(rightmotor_direction2 , HIGH);
  digitalWrite(leftmotor_direction1,LOW);
  digitalWrite(leftmotor_direction2,HIGH);
  analogWrite(rightmotor_speed , 70);
  analogWrite(leftmotor_speed , 70);

}

void TurnLeft()
{  
  digitalWrite(rightmotor_direction1,HIGH);
  digitalWrite(rightmotor_direction2 , LOW);
  digitalWrite(leftmotor_direction1,LOW);
  digitalWrite(leftmotor_direction2,LOW);
  analogWrite(rightmotor_speed ,  130);
  analogWrite(leftmotor_speed , 0); 

}


void TurnRight()
{ 
   digitalWrite(rightmotor_direction1,LOW);
  digitalWrite(rightmotor_direction2 , LOW);
  digitalWrite(leftmotor_direction1,HIGH);
  digitalWrite(leftmotor_direction2,LOW);
  analogWrite(rightmotor_speed , 0 );
  analogWrite(leftmotor_speed , 130); 

}

void Halt()
{
  digitalWrite(rightmotor_direction1,LOW);
  digitalWrite(rightmotor_direction2 , LOW);
  digitalWrite(leftmotor_direction1,LOW);
  digitalWrite(leftmotor_direction2,LOW);
  analogWrite(rightmotor_speed , 0);
  analogWrite(leftmotor_speed , 0);

}





void setup() //SETTING UP THE NATURE OF EACH CHOSEN ARDUINO PIN (EITHER OUTPUT OR INPUT)
{
  
  pinMode(leftmotor_direction1,OUTPUT);
  pinMode(leftmotor_direction2,OUTPUT);
  pinMode(leftmotor_speed,OUTPUT);
  pinMode(rightmotor_direction1,OUTPUT);
  pinMode(rightmotor_direction2,OUTPUT);
  pinMode(rightmotor_speed,OUTPUT);
  pinMode(sensorL,INPUT);
  pinMode(sensorR,INPUT);
  pinMode(sensorC,INPUT);
  pinMode(irL,INPUT);
  pinMode(irR,INPUT);
  pinMode(TrigPin, OUTPUT);
  pinMode(EchoPin, INPUT);


  

}

void loop() 
{   //1 110 0.. Turn right
    //0 011 1.. Turn left
    // 0 111 1... back
    // 1 111 0... back
   

  if ((digitalRead(irL) == 1 && digitalRead(sensorL) == 1 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 1 && digitalRead(irR) == 1) //DC (101)
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 1 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1) // 100
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 1 && digitalRead(irR) == 1) //011
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1) //DC (010) //001
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1)) //000
  {
  
    delay (30);
    MoveForward();
  }

  else if ((digitalRead(irL) == 0 && digitalRead(sensorL) == 1 && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 1 && digitalRead(irR) == 0) //01110
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 1 && digitalRead(irR) == 1)
  || (digitalRead(irL) == 1 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0 && digitalRead(irR) == 0))
  {
    delay (30);
    TurnLeft();
  }


else if ((digitalRead(irL) == 1 && digitalRead(sensorL) == 1  && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1) //11001
|| (digitalRead(irL) == 1 && digitalRead(sensorL) == 1 && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1)
|| (digitalRead(irL) == 1 && digitalRead(sensorL) == 1  && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1)) //11101 

    {
      delay (30);
      TurnRight();
  }

  else if ((digitalRead(irL) == 0 && digitalRead(irR) == 0  && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0))
  {
    Halt();
  }
  else if ((digitalRead(irL) == 0 && digitalRead(sensorL) == 0 && digitalRead(sensorC) == 0 && digitalRead(sensorR) == 0 && digitalRead(irR) == 1))
  {
    TurnRight();
  }
  else if ((digitalRead(irL) == 0 && digitalRead(sensorL) == 1  && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 1 && digitalRead(irR) == 1) )
  {
     digitalWrite(rightmotor_direction1, HIGH);
  digitalWrite(rightmotor_direction2 , LOW);
  digitalWrite(leftmotor_direction1,LOW);
  digitalWrite(leftmotor_direction2,HIGH);
  analogWrite(rightmotor_speed , 110);
  analogWrite(leftmotor_speed , 100);

  }
  else if ((digitalRead(irL) == 1 && digitalRead(sensorL) == 1  && digitalRead(sensorC) == 1 && digitalRead(sensorR) == 1 && digitalRead(irR) == 0))
  {
     digitalWrite(rightmotor_direction1, LOW);
  digitalWrite(rightmotor_direction2 , HIGH);
  digitalWrite(leftmotor_direction1,HIGH);
  digitalWrite(leftmotor_direction2,LOW);
  analogWrite(rightmotor_speed , 100);
  analogWrite(leftmotor_speed , 110);
  }
  
}