// Ponte elevadiça com sensor, LEDs e buzzer
// Thiago Rocha (github.com/jrochha)
#include <Servo.h>

int sensor_pin = 4;     // saída digital do sensor de presença
int tap_servo_pin = 5;  // sinal do servo que levanta a ponte
int led_pin_1 = 6;
int led_pin_2 = 7;
int buzzer_pin = 8;     // buzzer passivo
int val;

Servo tap_servo; // objeto do tipo Servo

void setup() {
  pinMode(sensor_pin, INPUT);
  tap_servo.attach(tap_servo_pin);
  pinMode(led_pin_1, OUTPUT);
  pinMode(led_pin_2, OUTPUT);
  pinMode(buzzer_pin, OUTPUT);
}

void loop() {
  val = digitalRead(sensor_pin);

  if (val == 0) {                  // sensor detectou passagem
    tap_servo.write(180);          // levanta a ponte
    digitalWrite(led_pin_1, HIGH);
    digitalWrite(led_pin_2, HIGH);
    tone(buzzer_pin, 1000, 1000);  // alerta sonoro em 1000 Hz
  } else {
    tap_servo.write(0);            // abaixa a ponte
    digitalWrite(led_pin_1, LOW);
    digitalWrite(led_pin_2, LOW);
  }
}
