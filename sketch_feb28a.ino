#define buttonCrouch 41;
#define buttonJump = 14;
#define buttonShoot = 40;
#define buttonShield = 39;
int inpCrouch = 0; 
int inpJump = 0;
int inpShoot = 0;
int inpShield = 0;


void setup() {
  DebugLog("Started");
  pinMode(buttonCrouch, INPUT);
  pinMode(buttonJump, INPUT);
  pinMode(buttonShoot, INPUT);
  pinMode(buttonShield, INPUT);
  DebugLog("Startup2");
}

void loop() {
  // put your main code here, to run repeatedly:
  ReadInput();
  if(intJump == 1)
    DebugLog("Jump");
}
void ReadInput()
{
  inpCrouch = digitalRead(buttonCrouch);
  inpJump = digitalRead(buttonCrouch);
  inpShoot = digitalRead(buttonCrouch);
  inpShield = digitalRead(buttonCrouch);
}