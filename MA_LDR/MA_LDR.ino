//hereis a simple code that  displays ldr values, thanks:)
#define LDR_PIN A0
int LDR_VALUE;
void setup() {
pinMode(LDR_PIN,INPUT);
Serial.begin(115200);
}

void loop() {
int LDR_VALUE=analogRead(LDR_PIN);
Serial.print("LDR VALUE:");
Serial.println(LDR_VALUE);
}
