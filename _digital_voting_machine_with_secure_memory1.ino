#include <LiquidCrystal_I2C.h>
#include <Adafruit_LiquidCrystal.h>
Adafruit_LiquidCrystal lcd_1(0);
#define S1 13
#define S2 12
#define S3 11
#define S4 10
#define S5 9
#define S6 8
#define S7 7
#define S8 6
#define S9 5
int led = 3;
int buzzer = 2;

int vote1 = 0;
int vote2 = 0;
int vote3 = 0;
int vote4 = 0;
int vote5 = 0;
int vote6 = 0;
int vote7 = 0;
int vote8 = 0;
void setup()
{
  lcd_1.begin(16,2);
  lcd_1.clear();         
  
  pinMode(S1, INPUT);
  pinMode(S2, INPUT);
  pinMode(S3, INPUT);
  pinMode(S4, INPUT);
  pinMode(S5, INPUT);
  pinMode(S6, INPUT);
  pinMode(S7, INPUT);
  pinMode(S8, INPUT);
  pinMode(S9, INPUT);
  pinMode(buzzer,OUTPUT);
  pinMode(led,OUTPUT);
  lcd_1.print("Electronic ");
  lcd_1.setCursor(0, 1);
  lcd_1.print(" Voting Machine ");
  delay(4000);
  digitalWrite(S1, HIGH);
  digitalWrite(S2, HIGH);
  digitalWrite(S3, HIGH);
  digitalWrite(S4, HIGH);
  digitalWrite(S5, HIGH);
  digitalWrite(S6, HIGH);
  digitalWrite(S7, HIGH);
  digitalWrite(S8, HIGH);
  digitalWrite(S9, HIGH);
  lcd_1.clear();
  lcd_1.setCursor(1, 0);
  lcd_1.print("1");
  lcd_1.setCursor(3, 0);
  lcd_1.print("2");
  lcd_1.setCursor(5, 0);
  lcd_1.print("3");
  lcd_1.setCursor(7, 0);
  lcd_1.print("4");
  lcd_1.setCursor(9, 0);
  lcd_1.print("5");
  lcd_1.setCursor(11, 0);
  lcd_1.print("6");
  lcd_1.setCursor(13, 0);
  lcd_1.print("7");
  lcd_1.setCursor(15, 0);
  lcd_1.print("8");
}
void loop()
{
  lcd_1.setCursor(1, 0);
  lcd_1.print("1");
  lcd_1.setCursor(1, 1);
  lcd_1.print(vote1);
  lcd_1.setCursor(3, 0);
  lcd_1.print("2");
  lcd_1.setCursor(3, 1);
  lcd_1.print(vote2);
  lcd_1.setCursor(5, 0);
  lcd_1.print("3");
  lcd_1.setCursor(5, 1);
  lcd_1.print(vote3);
  lcd_1.setCursor(7, 0);
  lcd_1.print("4");
  lcd_1.setCursor(7, 1);
  lcd_1.print(vote4);
  lcd_1.setCursor(9, 0);
  lcd_1.print("5");
  lcd_1.setCursor(9, 1);
  lcd_1.print(vote5);
  lcd_1.setCursor(11, 0);
  lcd_1.print("6");
  lcd_1.setCursor(11, 1);
  lcd_1.print(vote6);
  lcd_1.setCursor(13, 0);
  lcd_1.print("7");
  lcd_1.setCursor(13, 1);
  lcd_1.print(vote7);
  lcd_1.setCursor(15, 0);
  lcd_1.print("8");
  lcd_1.setCursor(15, 1);
  lcd_1.print(vote8);
  
  if (digitalRead(S1) == 0)
 { 
  vote1++;
  digitalWrite(led,HIGH);
   tone(buzzer,10); 
   delay(1000); 
   noTone(buzzer);
   digitalWrite(led,LOW);
   }
  while (digitalRead(S1) == 0);
  if (digitalRead(S2) == 0)
    {
    vote2++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);
    }
  while (digitalRead(S2) == 0);
  if (digitalRead(S3) == 0)
   { vote3++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S3) == 0);
  if (digitalRead(S4) == 0)
   { vote4++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S4) == 0);
if (digitalRead(S5) == 0)
    {vote5++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S5) == 0);
  if (digitalRead(S6) == 0)
    {vote6++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S6) == 0);
  if (digitalRead(S7) == 0)
   { vote7++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S7) == 0);
  if (digitalRead(S8) == 0)
   { vote8++;
    digitalWrite(led,HIGH);
    tone(buzzer,10); 
    delay(1000);
    noTone(buzzer);
    digitalWrite(led,LOW);}
  while (digitalRead(S8) == 0);
  
  if (digitalRead(S9) == 0)
  {
    int vote = vote1 + vote2 + vote3 + vote4 + vote5 + vote6 + vote7 + vote8;
    if (vote)
    {
      if ((vote1 > vote2 && vote1 > vote3 && vote1 > vote4 && vote1 > vote5 && vote1 > vote6 && vote1 > vote7 && vote1 > vote8 ))
      {
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("1 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else if ((vote2 > vote1 && vote2 > vote3 && vote2 > vote4 && vote2 > vote5 && vote2 > vote6 && vote2 > vote7 && vote2 > vote8 ))
      {
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("2 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else if ((vote3 > vote1 && vote3 > vote2 && vote3 > vote4 && vote3 > vote5 && vote3 > vote6 && vote3 > vote7 && vote3 > vote8))
      {
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("3 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else if (vote4 > vote1 && vote4 > vote2 && vote4 > vote3 && vote4 > vote5 && vote4 > vote6 && vote4 > vote7 && vote4 > vote8)
      {
        lcd_1.setCursor(0, 0);
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("4 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else if (vote5 > vote1 && vote5 > vote2 && vote5 > vote3 && vote5 > vote4 && vote5 > vote6 && vote5 > vote7 && vote5 > vote8)
      {
        lcd_1.setCursor(0, 0);
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("5 is Winner");
        delay(3000);
        lcd_1.clear();
      }
      else if (vote6 > vote1 && vote6 > vote2 && vote6 > vote3 && vote6 > vote5 && vote6 > vote4 && vote6 > vote7 && vote6 > vote8)
      {
        lcd_1.setCursor(0, 0);
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("6 is Winner");
        delay(1000);
        lcd_1.clear();
      }
     else if (vote7 > vote1 && vote7 > vote2 && vote7 > vote3 && vote7 > vote5 && vote7 > vote4 && vote7 > vote6 && vote7 > vote8)
      {
        lcd_1.setCursor(0, 0);
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("7 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else if (vote8 > vote1 && vote8 > vote2 && vote8 > vote3 && vote8 > vote5 && vote8 > vote4 && vote8 > vote6 && vote8 > vote7)
      {
        lcd_1.setCursor(0, 0);
        lcd_1.clear();
        lcd_1.setCursor(4, 0);
        lcd_1.print("Result");
        lcd_1.setCursor(2, 1);
        lcd_1.print("8 is Winner");
        delay(1000);
        lcd_1.clear();
      }
      else
      {
        lcd_1.clear();
        lcd_1.setCursor(3, 0);
        lcd_1.print(" Tie ");
        lcd_1.setCursor(3, 1);
        lcd_1.print(" No Winner ");
        delay(3000);
        lcd_1.clear();
      }

    }
   /* else
    {
      lcd_1.clear();
      lcd_1.print("No Voting");
      delay(3000);
      lcd_1.clear();  
    }    */
    vote1 = 0; vote2 = 0; vote3 = 0; vote4 = 0,vote5 = 0; vote6 = 0; vote7 = 0; vote8 = 0, vote = 0;
    lcd_1.clear();
  }
}