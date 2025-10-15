#include <LiquidCrystal.h>
LiquidCrystal lcd(12,11,5,4,3,2);

int btnS = 6;
int btnL = 7;
int btnR = 8;
int preBtnS = LOW;
int preBtnL = LOW;
int preBtnR = LOW;

bool state = true;
int cursorX = 0;
int cursorY = 0;

void setup() {
  lcd.begin (16,2);
  lcd.setCursor(cursorX, cursorY);
  lcd.print("HELLO");
  pinMode(btnS,INPUT);
  pinMode(btnL,INPUT);
  pinMode(btnR,INPUT);
}

void loop() {
  int curBtnS = digitalRead(btnS);
  int curBtnL = digitalRead(btnL);
  int curBtnR = digitalRead(btnR);

  if (preBtnS == LOW && curBtnS == HIGH) state = !state;
  if (preBtnL == LOW && curBtnL == HIGH) cursorX -= 2;
  if (preBtnR == LOW && curBtnR == HIGH) cursorX += 2;

  if (state) lcd.display();
  else lcd.noDisplay();

  if (cursorX < 0) {
    cursorX = 11;
    cursorY--;
    if (cursorY < 0) cursorY = 1;
  }

  if (cursorX > 11) {
    cursorX = 0;
    cursorY++;
    if (cursorY > 1) cursorY = 0;
  }
  
  lcd.clear();
  lcd.setCursor(cursorX, cursorY);
  lcd.print("HELLO");
    
  preBtnS = curBtnS;
  preBtnL = curBtnL;
  preBtnR = curBtnR;
}
