#include <LiquidCrystal.h>
LiquidCrystal lcd(A5, A4, 5, 4, 3, 2);
String ala;

void setup() {

  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.write("SYSTEME EMBARQUE");
  pinMode(A1, OUTPUT);
  pinMode(A2, OUTPUT);
  pinMode(A3, OUTPUT);
  pinMode(6, OUTPUT);
  digitalWrite(A3, HIGH);
  pinMode(7, OUTPUT); pinMode(8, OUTPUT); pinMode(9, OUTPUT); pinMode(10, OUTPUT); pinMode(11, OUTPUT); pinMode(12, OUTPUT); pinMode(13, OUTPUT);
  for (int i = 7 ; i < 14 ; i++)
  {
    digitalWrite(i, HIGH);
    delay(10);
  }
}

void loop() {

  if (Serial.available() > 0)
  {
    ala = Serial.readString();
    int val = ala.toInt();
    if ( val == 1 | val == 2 | val == 3 | val == 4 | val == 5 | val == 6 | val == 7 | val == 8 | val == 9 | val == 10 | val == 11 | val == 12 | val == 13)
    {
      switch (val)
      {
        /////////// Control 7-Segment /////////////
        case 1 : digitalWrite(7, LOW); break;
        case 2 : digitalWrite(8, LOW); break;
        case 3 : digitalWrite(9, LOW); break;
        case 4 : digitalWrite(10, LOW); break;
        case 5 : digitalWrite(11, LOW); break;
        case 6 : digitalWrite(12, LOW); break;
        case 7 : digitalWrite(13, LOW); break;
        case 8 : for (int i = 7; i < 14; i++) {
            digitalWrite(i, HIGH);
            delay(10);
          } ; break;
        /////////////// Command Motor DC  //////////////
        case 9 : digitalWrite(A1, HIGH);
          digitalWrite(A2, LOW) ; break;
        case 10 : digitalWrite(A1, LOW) ;
          digitalWrite(A2, HIGH); break;
        case 11 : digitalWrite(A1, LOW) ;
          digitalWrite(A2, LOW) ; break;
        ///////////// Control led ///////////////
        case 12 : digitalWrite(6, HIGH) ; break;
        case 13 : digitalWrite(6, LOW)  ; break;
      }
    }
    else
    {
      /////////// Write To lcd ///////////////////
      lcd.setCursor(0, 1);
      lcd.print(ala);
    }
  }
}
