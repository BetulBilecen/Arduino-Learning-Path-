#define BUTTON1 4 // Button with Green Wire (Increase Counter)
#define BUTTON2 8 // Button with Red Wire (Decrease Counter)

int count = 0;       // Variable to store the current number
int output_BUTTON1;  // Variable to store status of button with Green Wire
int output_BUTTON2;  // Variable to store status of button with Red Wire

void setup() {
  // Set button pins as inputs
  pinMode(BUTTON1, INPUT);
  pinMode(BUTTON2, INPUT);

  // Start Serial Monitor communication
  Serial.begin(9600);
}

void loop() {
  // Read the current status of the buttons (HIGH or LOW)
  output_BUTTON1 = digitalRead(BUTTON1);
  output_BUTTON2 = digitalRead(BUTTON2);

  // --- INCREASE SECTION ---
  // If Button with Green Wire is pressed
  if(output_BUTTON1 == 1){
    count += 1;             // Increase count by 1
    Serial.println(count);  // Show number on screen
    delay(250);             // Wait a short time to prevent double counting
  }

  // --- DECREASE SECTION ---
  // If Button with Red Wire is pressed
  else if(output_BUTTON2 == 1){
    
    // Safety Check: Only decrease if count is positive
    if(count > 0) 
    {  
       count -= 1;            // Decrease count by 1
       Serial.println(count); // Show number on screen
       delay(250);            // Wait a short time
    }
  }

}