#include <Arduino.h>
int ldrPin = A0;
void setup() {
    Serial.begin(9600);
    while (!Serial);


// write your initialization code here
}
void loop() {
    int ldrValue = analogRead(ldrPin);
    int lightPercent=map(ldrValue, 0, 1023, 0, 100);
    Serial.print("LDR Value: ");
    Serial.println(ldrValue);
    delay(300);
}
// write your code here