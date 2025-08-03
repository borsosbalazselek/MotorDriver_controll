String inputString = "";         

void setup() {
  Serial.begin(9600);
  inputString.reserve(200);
  analogWrite(A0, LOW); 
  analogWrite(A1, LOW);
  analogWrite(A2, LOW);
  analogWrite(A3, LOW);
  analogWrite(A4, LOW);
  analogWrite(A5, LOW);
  analogWrite(5, LOW);
  analogWrite(6, LOW);
  digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(7, HIGH);   
}

int moving(int m_type, int m_time, int m_speed)
{
  
  switch(m_type){
    case 0:     analogWrite(A0, LOW); // Stop
                analogWrite(A1, LOW);
                analogWrite(A2, LOW);
                analogWrite(A3, LOW);
                analogWrite(A4, LOW);
                analogWrite(A5, LOW);
                analogWrite(5, LOW);
                analogWrite(6, LOW);
                break;
    case 1:     analogWrite(A0, m_speed); // elore
                analogWrite(A1,LOW);
                analogWrite(A2,m_speed);
                analogWrite(A3, LOW);
                analogWrite(A4,m_speed);
                analogWrite(A5, LOW);
                analogWrite(5,m_speed);
                analogWrite(6,LOW);
                break;
    case 2:     analogWrite(A0, m_speed); // elore jobb nagy iv
                analogWrite(A1,LOW);
                analogWrite(A2,LOW);
                analogWrite(A3, LOW);
                analogWrite(A4,m_speed);
                analogWrite(A5, LOW);
                analogWrite(5,LOW);
                analogWrite(6,LOW);
                break;
    case 3:     analogWrite(A0, m_speed); // jobbra forog
                analogWrite(A1,LOW);
                analogWrite(A2,LOW);
                analogWrite(A3, m_speed);
                analogWrite(A4,m_speed);
                analogWrite(A5, LOW);
                analogWrite(5,LOW);
                analogWrite(6,m_speed);
                break;
    case 4:     analogWrite(A0, LOW); // hátra jobb nagy iv
                analogWrite(A1,m_speed);
                analogWrite(A2,LOW);
                analogWrite(A3, LOW);
                analogWrite(A4,LOW);
                analogWrite(A5, m_speed);
                analogWrite(5,LOW);
                analogWrite(6,LOW);
                Serial.println("01 fut");
                break;
    case 5:     analogWrite(A0, LOW); // hátra
                analogWrite(A1,m_speed);
                analogWrite(A2,LOW);
                analogWrite(A3, m_speed);
                analogWrite(A4,LOW);
                analogWrite(A5, m_speed);
                analogWrite(5,LOW);
                analogWrite(6,m_speed);
                break;
    case 6:     analogWrite(A0, LOW); // hátra bal nagy iv
                analogWrite(A1,LOW);
                analogWrite(A2,LOW);
                analogWrite(A3, m_speed);
                analogWrite(A4,LOW);
                analogWrite(A5, LOW);
                analogWrite(5,LOW);
                analogWrite(6,m_speed);
                break;
    case 7:     analogWrite(A0, LOW); // balra forog
                analogWrite(A1,m_speed);
                analogWrite(A2,m_speed);
                analogWrite(A3, LOW);
                analogWrite(A4,LOW);
                analogWrite(A5, m_speed);
                analogWrite(5,m_speed);
                analogWrite(6,LOW);
                break;
    case 8:     analogWrite(A0, LOW); // előre bal nagy iv
                analogWrite(A1,LOW);
                analogWrite(A2,m_speed);
                analogWrite(A3, LOW);
                analogWrite(A4,LOW);
                analogWrite(A5, LOW);
                analogWrite(5,m_speed);
                analogWrite(6,LOW);
                break;                 
    default: break;
  }            

  Serial.println("Is moving = megy");
  delay(m_time);

                analogWrite(A0, LOW); // Stop
                analogWrite(A1, LOW);
                analogWrite(A2, LOW);
                analogWrite(A3, LOW);
                analogWrite(A4, LOW);
                analogWrite(A5, LOW);
                analogWrite(5, LOW);
                analogWrite(6, LOW);
  
  Serial.println("Is moving = leall");
  delay(1000);
}
void readtomove()
{
    String temp = inputString.substring(1,2);
    int part = temp.toInt();
    temp = inputString.substring(3,5);
    int movetype = temp.toInt();
    temp = inputString.substring(6,10);
    int movetime = temp.toInt();
    temp = inputString.substring(11,14);
    int movespeed = temp.toInt();
    Serial.println("------------");
    Serial.println(part, DEC);
    Serial.println(movetype, DEC);
    Serial.println(movetime, DEC);
    Serial.println(movespeed, DEC);
    Serial.println("------------");
    if (part == 1)
      moving(movetype, movetime, movespeed);   
}  


void loop() 
{
  if (Serial.available())
    inputString = Serial.readString(); 
  if (0 == inputString.indexOf('#'))
    readtomove();  
    inputString = "";
}
