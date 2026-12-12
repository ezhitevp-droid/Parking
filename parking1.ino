
#define TOTAL_SLOTS 3
#define DISTANCE_LIMIT 15

// Ultrasonic sensor pins
const int trigPins[TOTAL_SLOTS] = {2, 4, 6};
const int echoPins[TOTAL_SLOTS] = {3, 5, 7};

// LED pins
const int greenLED[TOTAL_SLOTS] = {8, 9, 10};
const int redLED[TOTAL_SLOTS] = {11, 12, 13};

float distances[TOTAL_SLOTS];

float getDistance(int trig, int echo) {

  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long duration = pulseIn(echo, HIGH, 30000);

  if (duration == 0) {
    return 999;
  }

  return duration * 0.0343 / 2;
}

void updateParkingSlot(int slot) {

  distances[slot] = getDistance(
    trigPins[slot],
    echoPins[slot]
  );

  Serial.print("Slot ");
  Serial.print(slot + 1);

  Serial.print(" Distance: ");
  Serial.print(distances[slot]);
  Serial.print(" cm - ");

  if (distances[slot] <= DISTANCE_LIMIT) {

    // Vehicle detected
    digitalWrite(greenLED[slot], LOW);
    digitalWrite(redLED[slot], HIGH);

    Serial.println("OCCUPIED");
  }

  else {

    // Parking space available
    digitalWrite(greenLED[slot], HIGH);
    digitalWrite(redLED[slot], LOW);

    Serial.println("FREE");
  }
}

void setup() {

  Serial.begin(9600);

  for (int i = 0; i < TOTAL_SLOTS; i++) {

    pinMode(trigPins[i], OUTPUT);
    pinMode(echoPins[i], INPUT);

    pinMode(greenLED[i], OUTPUT);
    pinMode(redLED[i], OUTPUT);

    digitalWrite(greenLED[i], LOW);
    digitalWrite(redLED[i], LOW);
  }

  Serial.println("SMART PARKING SYSTEM");
  Serial.println("----------------------");
}

void loop() {

  int freeSlots = 0;
  int occupiedSlots = 0;

  for (int i = 0; i < TOTAL_SLOTS; i++) {

    updateParkingSlot(i);

    if (distances[i] <= DISTANCE_LIMIT) {
      occupiedSlots++;
    }
    else {
      freeSlots++;
    }

    delay(100);
  }

  Serial.println("----------------------");

  Serial.print("Free Slots: ");
  Serial.println(freeSlots);

  Serial.print("Occupied Slots: ");
  Serial.println(occupiedSlots);

  Serial.println("----------------------");

  delay(1000);
}
