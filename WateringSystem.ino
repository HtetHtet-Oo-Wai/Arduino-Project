int msensor = A1; // moisture sensor is connected with the analog pin A1 of the Arduino
int msvalue = 0; // moisture sensor value 
int led = 13;

void setup() {
  Serial.begin(9600);
  pinMode(msensor, INPUT);
  pinMode(led, OUTPUT);
  pinMode(3, OUTPUT);
  digitalWrite(3, LOW); // Make sure pump is initially off
}
 
void loop() {
  msvalue = analogRead(msensor);
  Serial.println(msvalue);
  
  if (msvalue >= 600)
{
  digitalWrite(led, HIGH);
  digitalWrite(3, LOW);
  delay(400); 
}
 
  if (msvalue <= 400)
{
  digitalWrite(led, LOW);
  digitalWrite(3, HIGH);
  delay(400); 
}
 
  delay(1000);      
}