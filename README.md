# Ponte elevadiça com Arduino

Maquete de uma ponte elevadiça automática. Quando o sensor detecta uma passagem, o servo levanta a ponte, dois LEDs de sinalização acendem e um buzzer emite um alerta. Quando o caminho fica livre, a ponte desce e as luzes apagam.

## Componentes

| Componente | Pino no Arduino |
|---|---|
| Arduino Uno | — |
| Sensor de presença com saída digital | D4 |
| Servo motor (sinal) | D5 |
| LED de sinalização 1 (com resistor de 220 Ω) | D6 |
| LED de sinalização 2 (com resistor de 220 Ω) | D7 |
| Buzzer passivo | D8 |

## Como funciona

1. O Arduino lê o sensor no pino 4.
2. Leitura `0` (passagem detectada): o servo vai a 180°, os LEDs acendem e o buzzer toca em 1000 Hz por 1 segundo.
3. Leitura `1` (caminho livre): o servo volta a 0° e os LEDs apagam.

## Como usar

1. Abra `ponte_elevadica/ponte_elevadica.ino` na Arduino IDE ou no Arduino Cloud.
2. Selecione a placa **Arduino Uno** e a porta correta.
3. Envie o código e passe a mão na frente do sensor para testar.

## Ideias para a sala de aula

- Trocar o tempo e a frequência do buzzer com `tone()`.
- Fazer a ponte subir e descer devagar, movendo o servo grau a grau.
- Conversar sobre semáforos, cancelas e outras automações urbanas.

---
Thiago Rocha · [github.com/jrochha](https://github.com/jrochha) · [jrochha.github.io](https://jrochha.github.io)
