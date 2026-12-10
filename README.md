# Ponte elevadiça com Arduino

Maquete de uma ponte elevadiça que se protege das cheias. Um sensor higrômetro monitora o nível da água do rio: quando a água sobe e atinge o nível de alerta, o buzzer dispara, os LEDs de sinalização acendem e o servo motor eleva a ponte. Quando a água baixa, a ponte volta à posição normal e as luzes apagam.

O projeto mostra, em escala, como sensores e automação podem prevenir danos e acidentes em enchentes.

## Componentes

| Componente | Pino no Arduino |
|---|---|
| Arduino Uno | — |
| Sensor higrômetro (saída digital DO) | D4 |
| Servo motor (sinal) | D5 |
| LED de sinalização 1 (com resistor de 220 Ω) | D6 |
| LED de sinalização 2 (com resistor de 220 Ω) | D7 |
| Buzzer passivo | D8 |

## Como funciona

1. O higrômetro fica posicionado na altura do nível de alerta do rio, e o Arduino lê a saída digital dele no pino 4.
2. Leitura `0` (água atingiu o sensor): o servo eleva a ponte a 180°, os LEDs acendem e o buzzer toca em 1000 Hz.
3. Leitura `1` (água abaixo do nível de alerta): o servo abaixa a ponte a 0° e os LEDs apagam.

O nível em que o alerta dispara pode ser ajustado no potenciômetro do módulo do higrômetro ou mudando a altura do sensor na maquete.

## Como usar

1. Abra `ponte_elevadica/ponte_elevadica.ino` na Arduino IDE ou no Arduino Cloud.
2. Selecione a placa **Arduino Uno** e a porta correta.
3. Envie o código e coloque água no recipiente do rio até alcançar o sensor para testar.

## Ideias para a sala de aula

- Trocar o tempo e a frequência do buzzer com `tone()`.
- Fazer a ponte subir e descer devagar, movendo o servo grau a grau.
- Conversar sobre enchentes, Defesa Civil e sistemas de alerta nas cidades.

---
Thiago Rocha · [github.com/jrochha](https://github.com/jrochha) · [jrochha.github.io](https://jrochha.github.io)
