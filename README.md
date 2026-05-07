# Fake News Monitoring System

Sistema simples de monitoramento e classificação de notícias desenvolvido em C++ como projeto da disciplina **DIM0501 - Boas Práticas de Programação**.

## Objetivo

O projeto tem como objetivo simular um sistema básico de detecção de fake news, aplicando conceitos de:
- refatoração
- modularização
- programação defensiva
- documentação
- organização de código

---

## Funcionalidades

O sistema permite:

- Adicionar notícias manualmente
- Adicionar notícias com classificação automática
- Listar notícias cadastradas
- Classificar notícias como:
  - confiável
  - duvidosa
  - falsa

---

## Como funciona a classificação automática

A função de classificação analisa o texto da notícia utilizando critérios simples, como:

- ausência da palavra `"FONTE"`
- presença de `"!!!"`
- presença de `"URGENTE"`
- tamanho muito pequeno do texto

Quanto maior a quantidade de critérios suspeitos encontrados, maior o nível de desconfiança da notícia.

---

## Link do Código Original

O codigo original foi retirado do seguinte repositório:
https://github.com/marcusterraufrn/Disciplinas/blob/main/2026/1/BPP/Unidades/1/Trabalho/C%2B%2B/Sistema.cpp

---

## Estrutura do Projeto

```txt
Sistema/
├── include/
│   └── NewsSystem.hpp
├── src/
│   └── NewsSystem.cpp
├── output/
│   ├── NewsSystem.o
│   ├── main.o
│   └── app
├── Makefile
└── main.cpp
