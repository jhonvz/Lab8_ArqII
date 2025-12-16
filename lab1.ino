void peripheral_setup () { 
}  
void peripheral_loop() { 
} 
int led = 10; 
void setup() { 
Serial.begin (9600); 
pinMode  (led, OUTPUT); 
} 
void loop() { 
double puerto = analogRead(A0); 
double volt = (puerto*5/1023); 
int pwm = map(puerto, 0, 1023, 0, 255); 
analogWrite (led, pwm); 
Serial.print("El valor analogo es de: "); 
Serial.print(puerto); 
Serial.print(" El valor del voltaje es de: "); 
Serial.println( volt); 
}