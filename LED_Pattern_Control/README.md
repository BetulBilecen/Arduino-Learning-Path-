# 5 LED Animation Sequence

## 📖 Description
This project demonstrates how to control 5 different colored LEDs using Arduino. The code cycles through three distinct animation patterns using `for` loops and `while` loops. It is a great example of managing multiple digital outputs and timing.

## ⚙️ Animation Patterns
The code runs the following sequence in a loop:

1.  **All ON/OFF:** All 5 LEDs turn ON together for 1 second, then turn OFF for 3 seconds.
2.  **Scanner Effect (Knight Rider):** The LEDs light up one by one from left to right (Pin 2 to 6) and then backward (Pin 6 to 2) very fast.
3.  **Individual Blinking:** Each LED blinks 10 times rapidly before the sequence moves to the next LED.

## 🛠️ Hardware Required
* 1x Arduino Uno (or compatible board)
* 5x LEDs (Green, Red, Blue, Yellow, White)
* 5x 220 Ohm Resistors (current limiting)
* 1x Breadboard
* Jumper Wires

## 🔌 Pin Connections
Connect the LEDs to the Arduino pins as follows (Long leg to Pin, Short leg to GND via resistor):

| LED Color | Arduino Pin |
| :--- | :--- |
| **Green** | Digital 2 |
| **Red** | Digital 3 |
| **Blue** | Digital 4 |
| **Yellow** | Digital 5 |
| **White** | Digital 6 |

## 🚀 How to Run
1.  Connect the LEDs and resistors to the Arduino according to the table above.
2.  Open the `.ino` file in the Arduino IDE.
3.  Upload the code to your board.
4.  Watch the light show!

## 🧪 Troubleshooting
* **LED not lighting up?** Check if the long leg (+) is connected to the digital pin and the short leg (-) is connected to GND.
* **Dim light?** Ensure you are using the correct resistor value (220 ohm or 330 ohm is recommended).
* **Wrong order?** Make sure the LEDs are placed on the breadboard in the order of pins 2, 3, 4, 5, 6 to see the "Scanner Effect" correctly.

