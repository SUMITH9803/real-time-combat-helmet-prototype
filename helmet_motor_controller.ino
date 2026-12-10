#include <Servo.h>

Servo servoTop;
Servo servoBottom;
const int action_pin = D1; // Use pin D1 for action
int location = 31;
// Below numbers should be adjusted in case the facemask does not close/open to desired angle
int bottom_closed = 107;
int top_closed = 167;
int bottom_open = 20;
int top_open = 20;

void setup() {
  pinMode(action_pin, INPUT_PULLUP);
  servoTop.attach(D3); // Use pin D3 for servoTop
  servoBottom.attach(D4); // Use pin D4 for servoBottom
  servoTop.write(top_closed); // Initialize servo positions
  servoBottom.write(bottom_closed);
}

void loop() {
  int proximity = digitalRead(action_pin);
  if (proximity == LOW) {
    if (location > bottom_open) {
      easeServoToPosition(servoTop, top_open);
      easeServoToPosition(servoBottom, bottom_open);
      location = bottom_open;
      delay(200);
    } else {
      easeServoToPosition(servoTop, top_closed);
      easeServoToPosition(servoBottom, bottom_closed);
      location = bottom_closed;
      delay(200);
    }
  }
}

void easeServoToPosition(Servo &servo, int targetPosition) {
  int currentPosition = servo.read();
  int step = (targetPosition > currentPosition) ? 1 : -1;
  for (int pos = currentPosition; pos != targetPosition; pos += step) {
    servo.write(pos);
    delay(15); // Adjust the delay to control the speed of movement
  }
  servo.write(targetPosition); // Ensure the servo reaches the exact target position
}
