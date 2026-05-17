//Pin Number we are getting PIR sensor data from (IO13)
const int PIR_INPUT = 13;
//Time of the last PIR sensor trigger
unsigned long lastTrigger = 0;
//Cooldown between each message published
const int COOLDOWN = 8000;
//Number of HIGH signals to confirm detection
const int CONFIRM_COUNT = 3;

void setup() {
  Serial.begin(9600);

  //Set input pin
  pinMode(PIR_INPUT, INPUT);
}

void loop() {
  //Counting number of HIGHs recieved
  int highcount = 0;
  
  //Looping 3 times to confirm we are getting a positive signal from PIR sensor
  for(int i = 0; i < CONFIRM_COUNT; i++) {
    if(digitalRead(PIR_INPUT) == HIGH) highcount++;
    delay(10);
  }

  //Get current time
  unsigned long now = millis();

  //If we have 3 confirmed HIGHs and it has been more than 8 seconds since our last publish
  if(highcount == CONFIRM_COUNT && (now - lastTrigger > COOLDOWN)) {
    Serial.println("Motion Detected - Publishing");
    lastTrigger = now;
  }

}