int bt = 5;
int LED_RED = 13;
int LED_YELLOW = 11;
int LED_GREEN = 8;
int btPush = 0;
int count = 0;
void setup()
{
  pinMode(bt, INPUT_PULLUP);
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  Serial.println(digitalRead(bt));
  btPush =digitalRead(bt);
  if(btPush == LOW){
    count++;
  
}
  
  if(count == 1){
    digitalWrite(LED_RED, HIGH);
    delay(250);
  }
  if(count == 2){
    digitalWrite(LED_YELLOW, HIGH);
    delay(250);
  }if(count == 3){
    digitalWrite(LED_GREEN, HIGH);
    delay(250);
  }if(count == 4){
    digitalWrite(LED_YELLOW, HIGH);
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_GREEN, HIGH);
    delay(250);
  }if(count == 5){
  	digitalWrite(LED_YELLOW, LOW);
    digitalWrite(LED_RED, LOW);
    digitalWrite(LED_GREEN, LOW);
    delay(250);
  }
     
}