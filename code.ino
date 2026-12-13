#include <Servo.h>
Servo servoMotor;
// LDR sensör pinleri
int ldrLeft = A0;
int ldrRight = A1;

int servoPin = 9;
int position = 90; //Burada başlangıç pozisyonunu ayarladım (servo orta konum)

void setup() {
    servoMotor.attach(servoPin);
    servoMotor.write(position);
    delay(1000);
    Serial.begin(9600);
}

void loop() {
    int leftvalue = analogRead(ldrLeft);
    int rightvalue = analogRead(ldrRight);
    int difference = leftvalue - rightvalue;

    Serial.print("Left: ");
    Serial.print(leftvalue);
    Serial.print(" | Right: ");
    Serial.println(rightvalue);

    if (difference > 50 && position < 180) {
        position++; // sağ tarafa dön
    }
    else if (difference < -50 && position > 0) {
        position--; // sol tarafa dön
    }

    servoMotor.write(position);
    delay(30);
}
