# Conexões do Circuito — OrbitAlert

## Arduino Uno + Potenciômetro

| Potenciômetro | Arduino |
|---|---|
| VCC | 5V |
| GND | GND |
| SIG | A0 |

O potenciômetro representa a variação da distância orbital simulada.

---

## Arduino Uno + LEDs

| Componente | Arduino |
|---|---|
| LED verde | Pino digital 8 |
| LED amarelo | Pino digital 9 |
| LED vermelho | Pino digital 10 |

Cada LED deve utilizar resistor de 220Ω.

---

## Arduino Uno + Buzzer

| Buzzer | Arduino |
|---|---|
| Positivo | Pino digital 7 |
| Negativo | GND |

---

## Arduino Uno + LCD 16x2

| LCD | Arduino |
|---|---|
| VSS | GND |
| VDD | 5V |
| V0 | GND |
| RS | Pino 12 |
| RW | GND |
| E | Pino 11 |
| D4 | Pino 5 |
| D5 | Pino 4 |
| D6 | Pino 3 |
| D7 | Pino 2 |
| A | 5V |
| K | GND |

---

## Funcionamento Esperado

- Potenciômetro em valor alto: satélite distante, LED verde.
- Potenciômetro em valor intermediário: satélite aproximando, LED amarelo.
- Potenciômetro em valor baixo: alerta crítico, LED vermelho e buzzer.
