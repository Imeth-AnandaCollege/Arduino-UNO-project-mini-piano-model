/*
  4x4 Keypad Mini Piano
  - Keypad on D2..D9 (update pins if needed)
  - Buzzer + to D10, - to GND
*/
#include <Keypad.h>

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

byte rowPins[ROWS] = {9, 8, 7, 6}; // rows
byte colPins[COLS] = {5, 4, 3, 2}; // cols

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

int buzzer = 10;

int notes[] = { 262, 294, 330, 349, 392, 440, 494, 523,
                587, 659, 698, 784, 880, 988, 1047, 1175 }; // 16 notes

void setup() {
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void playTone(int f) {
  tone(buzzer, f, 200);
}

void loop() {
  char key = keypad.getKey();
  if (key) {
    Serial.println(key);
    switch (key) {
      case '1': playTone(notes[0]); break;   // C4
      case '2': playTone(notes[1]); break;
      case '3': playTone(notes[2]); break;
      case 'A': playTone(notes[3]); break;
      case '4': playTone(notes[4]); break;
      case '5': playTone(notes[5]); break;
      case '6': playTone(notes[6]); break;
      case 'B': playTone(notes[7]); break;
      case '7': playTone(notes[8]); break;
      case '8': playTone(notes[9]); break;
      case '9': playTone(notes[10]); break;
      case 'C': playTone(notes[11]); break;
      case '*': playTone(notes[12]); break;
      case '0': playTone(notes[13]); break;
      case '#': playTone(notes[14]); break;
      case 'D': playTone(notes[15]); break;  // D#6 approx
      default: noTone(buzzer); break;
    }
  }
}
