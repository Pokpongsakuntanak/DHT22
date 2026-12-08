int LED_PIN = 3;
int analogValue,min,max = 0;
int brightness = 0;


void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  analogValue = analogRead(A0);
  if(min>analogValue){
    min = analogValue;
  }
  if(max<analogValue){
    max = analogValue;
  }

  brightness = map(analogValue, min, max, 0, 255);
  analogWrite(LED_PIN, brightness);
  Serial.print("Analog: ");
  Serial.print(analogValue);
  Serial.print(", Min;");
  Serial.print(min);
  Serial.print(", Max: ");
  Serial.print(max);
  Serial.print(", Brightness: ");
  Serial.println(brightness);
  delay(1000);
}
