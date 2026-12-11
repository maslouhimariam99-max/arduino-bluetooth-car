#define MOTEUR_GAUCHE_AVANT     9
#define MOTEUR_GAUCHE_ARRIERE  10
#define MOTEUR_DROIT_AVANT     11
#define MOTEUR_DROIT_ARRIERE   12

char commande;

void setup() {

  pinMode(MOTEUR_GAUCHE_AVANT, OUTPUT);
  pinMode(MOTEUR_GAUCHE_ARRIERE, OUTPUT);
  pinMode(MOTEUR_DROIT_AVANT, OUTPUT);
  pinMode(MOTEUR_DROIT_ARRIERE, OUTPUT);

  Serial.begin(9600);

  stopCar();   
}

void loop() {

  if (Serial.available() > 0) {

    commande = Serial.read();

    Serial.print("Received: ");
    Serial.println(commande);

    if (commande == 'F' || commande == 'f' || commande == 'U' || commande == 'u') {
      forward();
    }
    else if (commande == 'B' || commande == 'b' || commande == 'D' || commande == 'd') {
      backward();
    }
    else if (commande == 'L' || commande == 'l') {
      left();
    }
    else if (commande == 'R' || commande == 'r') {
      right();
    }
    else if (commande == 'S' || commande == 's' || commande == '0') {
      stopCar();
    }
  }
}


void forward() {
  digitalWrite(MOTEUR_GAUCHE_AVANT, HIGH);
  digitalWrite(MOTEUR_GAUCHE_ARRIERE, LOW);
  digitalWrite(MOTEUR_DROIT_AVANT, HIGH);
  digitalWrite(MOTEUR_DROIT_ARRIERE, LOW);
}

void backward() {
  digitalWrite(MOTEUR_GAUCHE_AVANT, LOW);
  digitalWrite(MOTEUR_GAUCHE_ARRIERE, HIGH);
  digitalWrite(MOTEUR_DROIT_AVANT, LOW);
  digitalWrite(MOTEUR_DROIT_ARRIERE, HIGH);
}

void left() {
  digitalWrite(MOTEUR_GAUCHE_AVANT, LOW);
  digitalWrite(MOTEUR_GAUCHE_ARRIERE, HIGH);
  digitalWrite(MOTEUR_DROIT_AVANT, HIGH);
  digitalWrite(MOTEUR_DROIT_ARRIERE, LOW);
}

void right() {
  digitalWrite(MOTEUR_GAUCHE_AVANT, HIGH);
  digitalWrite(MOTEUR_GAUCHE_ARRIERE, LOW);
  digitalWrite(MOTEUR_DROIT_AVANT, LOW);
  digitalWrite(MOTEUR_DROIT_ARRIERE, HIGH);
}

void stopCar() {
  digitalWrite(MOTEUR_GAUCHE_AVANT, LOW);
  digitalWrite(MOTEUR_GAUCHE_ARRIERE, LOW);
  digitalWrite(MOTEUR_DROIT_AVANT, LOW);
  digitalWrite(MOTEUR_DROIT_ARRIERE, LOW);
}