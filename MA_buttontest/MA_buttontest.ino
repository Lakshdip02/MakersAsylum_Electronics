//my logic here is that the right button whenever to be tested should be loghpressed, here for 5secs and if needs to exit then just for 1sec. the debounce algo basically checks for the change in the input state after 50ms, thanks:)
#define LEFT_BUTTON   12
#define RIGHT_BUTTON  13

void setup() {
Serial.begin(115200);
pinMode(LEFT_BUTTON, INPUT_PULLUP);
pinMode(RIGHT_BUTTON, INPUT_PULLUP);
}

void loop() {

//left button debounce test
if (digitalRead(LEFT_BUTTON) == LOW) {
    delay(50);
    if (digitalRead(LEFT_BUTTON) == LOW) {
      Serial.println("LEFT button pressed");
      while (digitalRead(LEFT_BUTTON) == LOW);
      delay(50);
    }
}

//right button test for exit and operationality
if (digitalRead(RIGHT_BUTTON) == LOW) {

    Serial.println("RIGHT button pressed");
    
    delay(1000);

    if (digitalRead(RIGHT_BUTTON) == LOW) {

      delay(4000);

      if (digitalRead(RIGHT_BUTTON) == LOW) {
        Serial.println("RIGHT button TEST Successfull");
        while (1);
      }
      else {
        Serial.println("Exiting the program");
        while (1);
      }
    }
}
}
