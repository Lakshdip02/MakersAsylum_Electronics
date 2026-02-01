// the code here is based on a 10bit adc, and in case of inverted results, here the live value is subtrated from the max adc value to get the resultant value, thanks:)
#define POT_PIN A0
#define POT_TOTAL_RESISTANCE 10000  //assume it is 10k pot here

void setup() {
Serial.begin(115200);
}

void loop() {
int rawValue = analogRead(POT_PIN);
int correctedValue = 1023 - rawValue;
float resistance = (correctedValue / 1023.0) * POT_TOTAL_RESISTANCE;
Serial.print("ADC Value: ");
Serial.print(correctedValue);
Serial.print("Resistance: ");
Serial.print(resistance);
Serial.println(" ohms");
delay(300);
}
