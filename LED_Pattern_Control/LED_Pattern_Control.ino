/*
  Project: 5 LED Animation Sequence
  Description: This code controls 5 LEDs with different animation patterns:
    1. Turn all ON/OFF together.
    2. Scanner effect (Knight Rider) - Forward and Backward.
    3. Blink each LED 10 times individually.
*/

// Define pin numbers for 5 LEDs
#define LEDGREEN 2
#define LEDRED 3
#define LEDBLUE 4 
#define LEDYELLOW 5
#define LEDWHITE 6


void setup() {
  // Configure all LED pins as OUTPUT to control them
  pinMode(LEDRED, OUTPUT);
  pinMode(LEDBLUE, OUTPUT);
  pinMode(LEDYELLOW, OUTPUT);
  pinMode(LEDWHITE, OUTPUT);
  pinMode(LEDGREEN, OUTPUT);

  // Initialize Serial Monitor (optional for debugging)
  Serial.begin(9600);
}

void loop() {
  
  // --- SECTION A: Turn ALL LEDs ON and OFF ---
  
  // 1. Turn all LEDs ON (High Voltage)
  digitalWrite(LEDRED, HIGH);
  digitalWrite(LEDBLUE, HIGH);
  digitalWrite(LEDYELLOW, HIGH);
  digitalWrite(LEDWHITE, HIGH);
  digitalWrite(LEDGREEN, HIGH);

  delay(1000); // Wait for 1 second

  // 2. Turn all LEDs OFF (Low Voltage)
  digitalWrite(LEDRED, LOW);
  digitalWrite(LEDBLUE, LOW);
  digitalWrite(LEDYELLOW, LOW);
  digitalWrite(LEDWHITE, LOW);
  digitalWrite(LEDGREEN, LOW);

  delay(3000); // Wait for 3 seconds before next animation


  // --- SECTION B: Scanner Effect (Forward & Backward) ---

  // Move Forward: Turn on/off LEDs from Pin 2 to 6
  for(int light = 2; light < 7; light++)
  {
    digitalWrite(light, HIGH); // Turn LED on
    delay(30);                 // Short wait for speed
    digitalWrite(light, LOW);  // Turn LED off
  }

  delay(20); // Small pause between direction change

  // Move Backward: Turn on/off LEDs from Pin 6 to 2
  for(int light = 6; light > 1; light--)
  {
    digitalWrite(light, HIGH);
    delay(30);
    digitalWrite(light, LOW);
  }


  // --- SECTION C: Blink Each LED 10 Times ---
  
  // Loop through each LED one by one
  for(int light = 2; light < 7; light++)
  {
    int count = 10; // Reset counter to 10 for the current LED

    // Blink the CURRENT LED 10 times
    while(count > 0){
      digitalWrite(light, HIGH);
      delay(30); // Fast blink on
      
      digitalWrite(light, LOW);
      delay(50); // Fast blink off
      
      count--; // Decrease the counter by 1
    }
    // Note: The loop moves to the next LED only after the while loop finishes.
  }

}