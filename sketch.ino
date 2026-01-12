const int potPin = A0;

const int led1 = 3; 
const int led2 = 5; 
const int led3 = 6; 

int threshold = 400; 

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(potPin);
  Serial.println(value);

  if (value > threshold) {

    fadeAll();
  } else {

    analogWrite(led1, 0);
    analogWrite(led2, 0);
    analogWrite(led3, 0);
  }
}


void fadeAll() {

  for (int i = 0; i <= 255; i += 10) {
    analogWrite(led1, i);
    analogWrite(led2, i);
    analogWrite(led3, i);
    delay(5);
  }


  for (int i = 255; i >= 0; i -= 10) {
    analogWrite(led1, i);
    analogWrite(led2, i);
    analogWrite(led3, i);
    delay(5);
  }
}
