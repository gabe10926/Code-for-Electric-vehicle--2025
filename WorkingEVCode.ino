 #define MOTOR_A_PWM 6  

void setup() {
    pinMode(MOTOR_A_PWM, OUTPUT);

    // Reverse the motor
    analogWrite(MOTOR_A_PWM, 255);  // Full speed

    delay(9000);  // Run for 5 seconds

    // Stop motor
    analogWrite(MOTOR_A_PWM, 0);
}

void loop() {
}

