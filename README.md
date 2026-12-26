# Monitor de Temperatura via MQTT (ESP32)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **ESP32** · Nível: **intermediário**

## O que é

ESP32 lê um DHT22 e publica temperatura/umidade em um broker MQTT a cada 10 segundos; também recebe comando para ligar um LED.

## Como funciona

Wi-Fi conecta na rede, PubSubClient publica nos tópicos casa/sala/temperatura e assina casa/sala/led para controle remoto.

## Como rodar / montar

Na Arduino IDE instale o suporte ESP32 e as bibliotecas DHT e PubSubClient; ajuste SSID/senha/broker no código e envie. DHT22 no GPIO 4, LED no GPIO 2.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Protocolo MQTT (publish/subscribe) no ESP32
- Sensor DHT22 e telemetria
- Comandos remotos via tópicos MQTT
