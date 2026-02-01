//this code will take and display the inpt of pot, simultaneously also play the tone based on the input of pot, beep beep included too, thanks:)
#define POT_PIN A0
#define BUZZER_PIN 8
void setup() {
Serial.begin(115200);
pinMode(BUZZER_PIN, OUTPUT);
Serial.println("POT and Buzzer test started");
}

void loop() {
int potValue = analogRead(POT_PIN);

int buzzerFreq = map(potValue, 0, 1023, 100, 2000);
Serial.print("POT Value: ");
Serial.print(potValue);//check the pot here
Serial.println(buzzerFreq);
tone(BUZZER_PIN, buzzerFreq);//producing different tones wrt the pot
delay(100);
//beep beep code
digitalWrite(BUZZER_PIN,HIGH);
delay(100);
digitalWrite(BUZZER_PIN,LOW);
delay(100);
}
