/*
  ros_connect.ino

  Controls three LEDs (Red, Yellow, Green) based on single-character 
  serial input. This is common for receiving simple commands from a
  computer (e.g., a ROS node) over USB or Bluetooth.

  - Input '1': Red LED ON
  - Input '2': Yellow LED ON
  - Input '3': Green LED ON
*/

// Define the Arduino pins for each LED
#define RED_LED 4
#define YELLOW_LED 2
#define GREEN_LED 3

void setup() {
  // Initialize the LED pins as outputs
  pinMode(RED_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  
  // Start serial communication. 
  // 9600 is a common baud rate for ROS projects and Bluetooth modules.
  Serial.begin(9600); 
  
  // Ensure all LEDs are off when the program starts
  digitalWrite(RED_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
}

void loop() {
  // Check if there is any data available to read from the serial port
  if (Serial.available() > 0) {
    
    // Read the incoming byte as a character
    char input = Serial.read();

    // Turn all LEDs off first to reset the state
    digitalWrite(RED_LED, LOW);
    digitalWrite(YELLOW_LED, LOW);
    digitalWrite(GREEN_LED, LOW);

    // Use a switch statement to check the input character
    switch (input) {
      case '1':
        digitalWrite(RED_LED, HIGH); // Turn Red LED on
        break;
      case '2':
        digitalWrite(YELLOW_LED, HIGH); // Turn Yellow LED on
        break;
      case '3':
        digitalWrite(GREEN_LED, HIGH); // Turn Green LED on
        break;
      default:
        // If the input is not '1', '2', or '3', 
        // all LEDs will remain off (as set above).
        break;
    }
  }
}
