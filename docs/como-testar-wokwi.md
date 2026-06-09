# Como Testar o Projeto no Wokwi

## Opção recomendada

1. Acesse https://wokwi.com
2. Clique em "Start New Project".
3. Escolha "Arduino Uno".
4. Abra o arquivo `sketch.ino` no Wokwi.
5. Apague o conteúdo padrão.
6. Copie o conteúdo do arquivo `wokwi/sketch.ino` deste projeto.
7. Cole no `sketch.ino` do Wokwi.
8. Abra o arquivo `diagram.json` no Wokwi.
9. Apague o conteúdo padrão.
10. Copie o conteúdo do arquivo `wokwi/diagram.json` deste projeto.
11. Cole no `diagram.json` do Wokwi.
12. Clique em "Start Simulation".
13. Gire o potenciômetro para testar os três estados:
    - Normal
    - Aproximando
    - Alerta

## O que deve acontecer

- LED verde: satélite distante.
- LED amarelo: satélite em aproximação.
- LED vermelho + buzzer: satélite próximo da área monitorada.
- LCD mostra o nome do satélite, a distância e o status.
- Monitor Serial mostra os dados detalhados.
