int X_PIN = 11
#define Y_PIN 12
#define stickButton 10


int x_Value=0;
int y_Value=0;
int stickButtonValue=0;

void setup(){
  pinMode(stickButtonValue, INPUT);
    Serial.begin(115200);
}
void loop(){
  stickButtonValue = digitalRead(stickButton); 
  if (stickButtonValue == 0){
    Serial.println("Button pressed!");
  }
  else{
    Serial.println("Button not pressed!");
  }
    x_Value=analogRead(X_PIN);
    y_Value=analogRead(Y_PIN);
    Serial.print("x = ");
    Serial.println(x_Value);
    Serial.print("y = ");
    Serial.println(y_Value);
    delay(200);
}