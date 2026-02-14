int buttonPin = 7; //variável da porta do botao
int ledPin = 10; // variável da porta do led
int estadoButton = 0; // variável do estado do botao 0 e 1
void setup() {
  pinMode(buttonPin,INPUT); // setando botao como entrada
  pinMode(ledPin,OUTPUT); // led é uma saída de energia

}

void loop() {
  estadoButton = digitalRead(buttonPin);
  if(estadoButton == HIGH){
    digitalWrite(ledPin,HIGH);
  }else{
    digitalWrite(ledPin,LOW);
  }

}
