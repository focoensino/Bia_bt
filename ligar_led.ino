void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(7,OUTPUT);

}
  char valor;



void loop() {
  // put your main code here, to run repeatedly:


  if(Serial.available()>0){
    valor = Serial.read();
    Serial.println(valor);
    if(valor=='A'){digitalWrite(7,HIGH);}
    if(valor=='B'){digitalWrite(7,LOW);}
  }

}
