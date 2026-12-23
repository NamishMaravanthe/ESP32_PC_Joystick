#define X_PIN 35
#define Y_PIN 34
#define THR_PIN 32

void setup() {
  Serial.begin(115200);
}

void loop() {
  int x = analogRead(X_PIN);
  int y = analogRead(Y_PIN);
  int thr = analogRead(THR_PIN);

  Serial.print(x);
  Serial.print(",");
  Serial.print(y);
  Serial.print(",");
  Serial.println(thr);

  delay(10); // ~100Hz
}