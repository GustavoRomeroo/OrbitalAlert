#include <LiquidCrystal.h>

/*
  Projeto: OrbitAlert
  Tema: Dados Orbitais
  Disciplina: Edge Computing & Computer Systems

  Integrantes:
  - Daniel Graciano dos Santos Ferreira — RM 568886
  - Gustavo Gaviolli Romero — RM 571271
  - Leonardo Gomes Gonçalves — RM 569104
  - Leonardo Porto Sodré — RM 569388
*/

// LCD 16x2: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Pinos dos componentes
const int PIN_POTENCIOMETRO = A0;
const int LED_VERDE = 8;
const int LED_AMARELO = 9;
const int LED_VERMELHO = 10;
const int BUZZER = 7;

// Limites da distância orbital simulada
const int DISTANCIA_MINIMA = 100;
const int DISTANCIA_MAXIMA = 2000;

// Limites de classificação
const int LIMITE_ALERTA = 500;
const int LIMITE_APROXIMACAO = 1000;

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARELO, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("OrbitAlert");
  lcd.setCursor(0, 1);
  lcd.print("Dados Orbitais");
  delay(2500);
  lcd.clear();

  Serial.println("=================================");
  Serial.println("OrbitAlert iniciado");
  Serial.println("Sistema de monitoramento orbital");
  Serial.println("=================================");
}

void loop() {
  int leituraAnalogica = analogRead(PIN_POTENCIOMETRO);

  // Converte a leitura do potenciometro para uma distancia simulada em km
  int distanciaOrbital = map(leituraAnalogica, 0, 1023, DISTANCIA_MINIMA, DISTANCIA_MAXIMA);

  // Limpa os atuadores antes de definir o novo estado
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_AMARELO, LOW);
  digitalWrite(LED_VERMELHO, LOW);
  noTone(BUZZER);

  String statusOrbital;

  if (distanciaOrbital > LIMITE_APROXIMACAO) {
    statusOrbital = "NORMAL";
    digitalWrite(LED_VERDE, HIGH);
  } else if (distanciaOrbital > LIMITE_ALERTA) {
    statusOrbital = "APROXIMANDO";
    digitalWrite(LED_AMARELO, HIGH);
  } else {
    statusOrbital = "ALERTA";
    digitalWrite(LED_VERMELHO, HIGH);
    tone(BUZZER, 1000, 300);
  }

  // Exibicao no LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SAT: ORB-01");

  lcd.setCursor(0, 1);
  lcd.print(distanciaOrbital);
  lcd.print("km ");

  if (statusOrbital == "NORMAL") {
    lcd.print("OK");
  } else if (statusOrbital == "APROXIMANDO") {
    lcd.print("APROX");
  } else {
    lcd.print("ALERTA");
  }

  // Exibicao no Monitor Serial
  Serial.println("---------------------------------");
  Serial.print("Satelite: ORB-01");
  Serial.println();
  Serial.print("Distancia orbital simulada: ");
  Serial.print(distanciaOrbital);
  Serial.println(" km");
  Serial.print("Status: ");
  Serial.println(statusOrbital);

  delay(1000);
}
