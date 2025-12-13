# Arduino Up-Down Counter Project

## 📖 Description
This project is a digital counter application using Arduino. It uses two push buttons to increase and decrease a number. The results are instantly displayed on the **Serial Monitor**.

## ⚙️ Key Features
* **Increase Counter:** Press the button with the Green wire to add +1.
* **Decrease Counter:** Press the button with the Red wire to subtract -1.
* **Safety Check:** The counter does not go below zero (Negative numbers are prevented).
* **Debounce Control:** Includes a delay mechanism to prevent counting errors when pressing buttons.

## 🛠️ Hardware Required
* 1x Arduino Uno
* 2x Push Buttons
* 2x 10k Ohm Resistors (for Pull-Down connection)
* Jumper Wires (Green, Red, Black, etc.)
* 1x Breadboard

## 🔌 Pin Connections
| Component | Arduino Pin | Wire Color | Function |
| :--- | :--- | :--- | :--- |
| Button 1 | Digital 4 | Green | Increases Counter (+1) |
| Button 2 | Digital 8 | Red | Decreases Counter (-1) |

## 🚀 How to Use
1.  **Build the Circuit:** Connect the components to the Arduino board according to the pin connections above.
2.  **Upload the Code:** Open the `.ino` file in Arduino IDE and upload it to your board.
3.  **Open Serial Monitor:** Go to **Tools > Serial Monitor** (or press Ctrl+Shift+M).
4.  **Baud Rate:** Make sure the baud rate is set to **9600**.
5.  **Test:** Press the buttons and watch the numbers change!

---

## 🧪 Hardware Check (Troubleshooting)
If the project does not work correctly, you can test your hardware components individually. Copy and paste these codes into the `void loop()` function to check if the buttons are working properly.

### 1. Test Button With Green Wire (Increase)
Press the button with the Green wire. If the Serial Monitor shows increasing numbers, the button works.

```cpp
if(digitalRead(BUTTON1) == 1){
   count += 1;
   Serial.print("Count: "); 
   Serial.println(count);
   delay(250);
}
```

### 2. Test Button With Red Wire (Decrease)
Before testing this, change the starting variable to int count = 10; at the top of your code to see the decrease clearly. Press the button with the Red wire. If the numbers decrease, the button works.
```cpp
if(digitalRead(BUTTON2) == 1){
   count -= 1;
   Serial.print("Count: "); 
   Serial.println(count);
   delay(250);
}