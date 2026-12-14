#include <TimerOne.h>

// ===== USER SETTINGS =====
#define MIN_FREQ  1.0       // Hz
#define MAX_FREQ  200.0  // Hz (library limit is about 1 MHz)
// =========================

const int potPin = A0;

void setup() {
  Serial.begin(9600);
  Timer1.initialize(1000000UL / MIN_FREQ);  // starting period in microseconds
  Timer1.pwm(9, 512);                       // pin 9, 50% duty (512 of 1023)
}

void loop() {
  int pot = analogRead(potPin);
  double freq = MIN_FREQ * pow(MAX_FREQ / MIN_FREQ, pot / 1023.0);

  long period = (long)(1000000.0 / freq + 0.5);  // microseconds
  Timer1.setPeriod(period);
  Timer1.setPwmDuty(9, 512);   // re-apply 50% duty after changing the period

  Serial.print("Frequency: ");
  Serial.print(freq, 2);
  Serial.println(" Hz");
  delay(100);
}
