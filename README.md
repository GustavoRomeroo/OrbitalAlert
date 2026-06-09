# OrbitAlert – Sistema Inteligente de Monitoramento de Dados Orbitais

## Disciplina
**Edge Computing & Computer Systems**

## Tema
**Dados Orbitais**

## Integrantes

| Nome | RM |
|---|---|
| Daniel Graciano dos Santos Ferreira | 568886 |
| Gustavo Gaviolli Romero | 571271 |
| Leonardo Gomes Gonçalves | 569104 |
| Leonardo Porto Sodré | 569388 |

---

## 1. Descrição do Projeto

O **OrbitAlert** é um sistema embarcado desenvolvido com **Arduino Uno** para simular o monitoramento de dados orbitais de satélites.

O projeto utiliza um potenciômetro para representar a variação de distância orbital simulada, além de LEDs, buzzer, display LCD 16x2 e Monitor Serial para demonstrar alertas de aproximação de satélites.

A proposta está relacionada ao tema **Dados Orbitais**, pois simula uma aplicação baseada em informações de satélites, sensoriamento remoto e monitoramento espacial, inspirada em dados que poderiam ser obtidos por fontes como NASA, ESA e INPE.

---

## 2. Problema Identificado

Dados orbitais são muito importantes para comunicação, previsão climática, navegação GPS, monitoramento ambiental e observação da Terra. Porém, para estudantes e usuários iniciantes, esses dados costumam parecer complexos e distantes da realidade.

Dessa forma, foi identificada a necessidade de criar uma solução didática, simples e funcional que demonstre como informações orbitais podem ser interpretadas por um sistema embarcado.

---

## 3. Objetivo Geral

Desenvolver um sistema com Arduino capaz de simular o monitoramento de dados orbitais e emitir alertas visuais e sonoros conforme a aproximação de um satélite da área monitorada.

---

## 4. Objetivos Específicos

- Simular a leitura de uma distância orbital.
- Processar os dados localmente no Arduino.
- Exibir informações no display LCD 16x2.
- Exibir dados no Monitor Serial.
- Acionar LED verde para situação normal.
- Acionar LED amarelo para aproximação moderada.
- Acionar LED vermelho e buzzer para alerta crítico.
- Demonstrar conceitos de Edge Computing aplicados a dados orbitais.
- Criar uma solução funcional no simulador Wokwi.

---

## 5. Justificativa

O uso de dados orbitais tem grande relevância em diversas áreas, como agricultura, meio ambiente, telecomunicações, meteorologia e segurança.

O projeto OrbitAlert aproxima esse conceito da prática acadêmica por meio de uma solução de baixo custo, utilizando Arduino e componentes disponíveis em simuladores como Wokwi.

A proposta demonstra como um dispositivo embarcado pode receber, interpretar e responder a dados de forma local, sem depender de processamento em servidores externos.

---

## 6. Componentes Utilizados

- Arduino Uno
- Display LCD 16x2
- Potenciômetro
- LED verde
- LED amarelo
- LED vermelho
- Buzzer
- Resistores
- Protoboard
- Jumpers
- Monitor Serial
- Simulador Wokwi

---

## 7. Funcionamento da Solução

O potenciômetro simula a variação de distância de um satélite em relação a uma área monitorada.

O Arduino lê o valor analógico do potenciômetro e converte esse valor para uma distância simulada entre **100 km e 2000 km**.

A partir dessa distância, o sistema classifica o status orbital:

### Satélite distante
- Distância acima de 1000 km
- LED verde aceso
- Sem alerta sonoro

### Satélite em aproximação
- Distância entre 501 km e 1000 km
- LED amarelo aceso
- Sem alerta sonoro

### Satélite sobre a área monitorada
- Distância igual ou inferior a 500 km
- LED vermelho aceso
- Buzzer ativado
- Alerta crítico no LCD e Monitor Serial

---

## 8. Aplicação de Edge Computing

O projeto utiliza o conceito de **Edge Computing** porque o processamento dos dados ocorre diretamente no Arduino.

O sistema não depende de servidor externo para tomar decisões. O próprio microcontrolador lê o dado simulado, interpreta a situação orbital e aciona os alertas necessários.

### Benefícios dessa abordagem

- Resposta rápida
- Baixa latência
- Funcionamento local
- Menor dependência de internet
- Maior autonomia do sistema

---

## 9. Estrutura do Circuito

### Potenciômetro

| Potenciômetro | Arduino |
|---|---|
| VCC | 5V |
| GND | GND |
| SIG | A0 |

### LEDs

| Componente | Arduino |
|---|---|
| LED verde | Pino 8 |
| LED amarelo | Pino 9 |
| LED vermelho | Pino 10 |

### Buzzer

| Buzzer | Arduino |
|---|---|
| Positivo | Pino 7 |
| Negativo | GND |

### LCD 16x2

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

## 10. Fluxograma

```text
INÍCIO
   ↓
Inicializar Arduino, LCD, LEDs e Buzzer
   ↓
Ler valor do potenciômetro
   ↓
Converter valor para distância orbital simulada
   ↓
Distância > 1000 km?
   ├── Sim → LED Verde / Status Normal
   └── Não
        ↓
        Distância > 500 km?
        ├── Sim → LED Amarelo / Aproximação
        └── Não → LED Vermelho + Buzzer / Alerta Crítico
   ↓
Exibir dados no LCD e Monitor Serial
   ↓
Aguardar
   ↓
Repetir processo
```

---

## 11. Instruções para Testar no Wokwi

1. Acesse o site Wokwi.
2. Crie um novo projeto com Arduino Uno.
3. Copie o conteúdo do arquivo `wokwi/sketch.ino`.
4. Cole no arquivo `sketch.ino` do Wokwi.
5. Copie o conteúdo do arquivo `wokwi/diagram.json`.
6. Cole no arquivo `diagram.json` do Wokwi.
7. Clique em **Start Simulation**.
8. Gire o potenciômetro para simular a aproximação ou afastamento do satélite.
9. Observe os LEDs, o buzzer, o display LCD e o Monitor Serial.

---

## 12. Código-Fonte Explicado

O código utiliza a biblioteca `LiquidCrystal.h` para controlar o display LCD 16x2.

A entrada analógica A0 lê o valor do potenciômetro. Esse valor é convertido para uma distância orbital simulada.

Com base na distância, o sistema utiliza estruturas condicionais para acionar os LEDs e o buzzer.

- Distância acima de 1000 km: status normal.
- Distância entre 501 km e 1000 km: aproximação.
- Distância até 500 km: alerta crítico.

---

## 13. Benefícios da Solução

- Baixo custo
- Fácil montagem
- Simulação funcional
- Relação direta com o tema Dados Orbitais
- Aplicação prática de Edge Computing
- Boa apresentação visual
- Possibilidade de expansão para APIs reais

---

## 14. Melhorias Futuras

- Integração com APIs reais da NASA
- Integração com dados da ESA
- Integração com dados do INPE
- Uso de ESP32 com Wi-Fi
- Dashboard Web
- Aplicativo mobile
- Armazenamento em nuvem
- Alertas via WhatsApp
- Uso de dados reais da Estação Espacial Internacional

---

## 15. Link do Repositório GitHub

Link: https://github.com/GustavoRomeroo/OrbitalAlert.git

```text
https://github.com/seuusuario/OrbitAlert
```

---

## 16. Link da Simulação Wokwi

Link: https://wokwi.com/projects/466322515139996673

```text
https://wokwi.com/projects/seu-projeto
```

---

## 17. Conclusão

O projeto OrbitAlert demonstra como sistemas embarcados podem ser utilizados para representar aplicações reais de monitoramento espacial.

Por meio do Arduino Uno, foi possível criar uma solução didática e funcional que simula a análise de dados orbitais e emite alertas locais conforme a aproximação de um satélite.

A solução atende ao tema **Dados Orbitais** e também aplica conceitos da disciplina **Edge Computing & Computer Systems**, demonstrando processamento local, automação, tomada de decisão e integração entre hardware e software.

---

## 18. Referências

ARDUINO. Arduino Documentation. Disponível em: https://docs.arduino.cc

WOKWI. Diagram JSON File Format. Disponível em: https://docs.wokwi.com/diagram-format

WOKWI. Buzzer Reference. Disponível em: https://docs.wokwi.com/parts/wokwi-buzzer

NASA. Open Data Portal. Disponível em: https://data.nasa.gov

ESA. European Space Agency. Disponível em: https://www.esa.int

INPE. Instituto Nacional de Pesquisas Espaciais. Disponível em: https://www.gov.br/inpe

## Atualização

Projeto revisado e validado para simulação no Wokwi.