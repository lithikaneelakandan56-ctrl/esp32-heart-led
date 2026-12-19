
int leds[] = {
  13, 14, 16, 17, 18, 19,
  21, 22, 23, 25, 26, 27
};

int totalLEDs = sizeof(leds) / sizeof(leds[0]);
int lastPattern = -1;

void allOn()  { for (int i = 0; i < totalLEDs; i++) digitalWrite(leds[i], HIGH); }
void allOff() { for (int i = 0; i < totalLEDs; i++) digitalWrite(leds[i], LOW); }
void setAll(int level) { for (int i = 0; i < totalLEDs; i++) analogWrite(leds[i], level); }

// 0. light one by one, then off one by one
void fillAndClear() {
  for (int i = 0; i < totalLEDs; i++) { digitalWrite(leds[i], HIGH); delay(150); }
  delay(500);
  for (int i = 0; i < totalLEDs; i++) { digitalWrite(leds[i], LOW); delay(150); }
  delay(300);
}

// 1. single light runs forward and back
void chase() {
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(leds[i], HIGH); delay(80);
    digitalWrite(leds[i], LOW);
  }
  for (int i = totalLEDs - 2; i > 0; i--) {
    digitalWrite(leds[i], HIGH); delay(80);
    digitalWrite(leds[i], LOW);
  }
}

// 2. all blink together
void blinkAll() {
  for (int n = 0; n < 3; n++) {
    allOn();  delay(300);
    allOff(); delay(300);
  }
}

// 3. random sparkle
void sparkle() {
  for (int n = 0; n < 40; n++) {
    int i = random(totalLEDs);
    digitalWrite(leds[i], HIGH); delay(80);
    digitalWrite(leds[i], LOW);
  }
}

// 4. heartbeat
void pulse() {
  for (int b = 0; b <= 255; b += 5) { setAll(b); delay(3); }
  for (int b = 255; b >= 0; b -= 5) { setAll(b); delay(6); }
}
void heartbeat() {
  for (int n = 0; n < 3; n++) {
    pulse(); delay(120);
    pulse(); delay(900);
  }
}

// 5. odd and even LEDs take turns
void alternate() {
  for (int n = 0; n < 6; n++) {
    for (int i = 0; i < totalLEDs; i++) digitalWrite(leds[i], (i % 2 == n % 2));
    delay(300);
  }
  allOff();
}

// 6. fill up with a random order, then clear in a random order
void randomFill() {
  bool on[12] = {false};
  for (int count = 0; count < totalLEDs; ) {
    int i = random(totalLEDs);
    if (!on[i]) { on[i] = true; digitalWrite(leds[i], HIGH); count++; delay(150); }
  }
  delay(500);
  allOff();
  delay(300);
}

void setup() {
  randomSeed(analogRead(34));   // pin 34 is unused, so its noise gives a different seed each time
  for (int i = 0; i < totalLEDs; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {
  int p;
  do { p = random(7); } while (p == lastPattern);   // never the same pattern twice in a row
  lastPattern = p;

  switch (p) {
    case 0: fillAndClear(); break;
    case 1: chase();        break;
    case 2: blinkAll();     break;
    case 3: sparkle();      break;
    case 4: heartbeat();    break;
    case 5: alternate();    break;
    case 6: randomFill();   break;
  }
}