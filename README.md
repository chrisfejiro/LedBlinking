# Arduino LED Blink  

This project demonstrates the simplest use of an **Arduino**: making an LED blink. The LED turns **ON for one second** and then **OFF for one second**, repeating this cycle continuously.  

---

## 🛠 Features  
- Turns an LED **ON** for 1 second.  
- Turns the LED **OFF** for 1 second.  
- Demonstrates the use of `pinMode()`, `digitalWrite()`, and `delay()`.  

---

## 📋 Requirements  

### Hardware  
- Arduino board (Uno, Nano, or compatible)  
- 1x LED  
- 220Ω resistor (recommended to protect LED)  
- Jumper wires  
- Breadboard  

### Software  
- [Arduino IDE](https://www.arduino.cc/en/software)  

---

## ⚡ Pin Connections  

| Component | Arduino Pin |
|-----------|-------------|
| LED (+)   | 4           |
| Resistor  | Between LED and pin 4 |
| LED (–)   | GND         |

⚠️ **Note:** Always use a resistor in series with the LED to avoid damage.  

---

## 📂 Code Overview  

- **`int led = 4;`**  
  Defines pin 4 as the output pin connected to the LED.  

- **`setup()`**  
  Configures pin 4 as an **OUTPUT**.  

- **`loop()`**  
  - `digitalWrite(led, HIGH);` → Turns the LED **ON**.  
  - `delay(1000);` → Keeps it ON for **1 second**.  
  - `digitalWrite(led, LOW);` → Turns the LED **OFF**.  
  - `delay(1000);` → Keeps it OFF for **1 second**.  

This repeats indefinitely.  

---

## ▶️ Usage  

1. Connect the LED and resistor to pin 4 and GND.  
2. Open the sketch in Arduino IDE.  
3. Upload the code to your Arduino.  
4. The LED will **blink ON and OFF every second**.  

---

## 🔮 Possible Improvements  

- Change `delay(1000)` to make the blink **faster or slower**.  
- Control multiple LEDs on different pins.  
- Replace the LED with a **buzzer** for a beep sound.  

---
