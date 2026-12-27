# ⚔️ The Forgotten Kingdom

Um RPG de terminal desenvolvido em linguagem C, com foco em aprendizado de programação, modularização e desenvolvimento de sistemas.

## 🎮 Sobre o projeto

The Forgotten Kingdom é um RPG textual em desenvolvimento. O jogador pode escolher uma classe, enfrentar inimigos, administrar seus itens e comprar equipamentos em uma loja.

O projeto está sendo desenvolvido em C, utilizando módulos separados para organizar o código.

## ✨ Funcionalidades

- [x] Menu principal
- [x] Seleção de personagem
- [x] Sistema de classes
- [x] Sistema de combate
- [x] Sistema de vida
- [x] Poções de cura
- [x] Sistema de moedas
- [x] Loja de itens
- [x] Inventário com quantidades
- [x] Integração entre loja e inventário

## 🧙 Classes disponíveis

| Classe | Vida máxima | Dano |
|---|---:|---:|
| Guerreiro | 120 | 15 |
| Arqueiro | 90 | 20 |
| Mago | 70 | 25 |

## 🛒 Loja

O jogador pode utilizar moedas para comprar:

- Adaga de Aço
- Machado de Batalha
- Poção de Cura
- Poção de Mana
- Elmo de Ferro
- Armadura de Couro

## 🎒 Inventário

O inventário permite visualizar os itens que o jogador possui e suas respectivas quantidades.

O sistema utiliza vetores para armazenar os nomes e as quantidades dos itens.

## 🛠️ Tecnologias utilizadas

- Linguagem C
- GCC (MinGW)
- Code::Blocks
- Windows 10

## 📁 Estrutura do projeto

- `main.c` — inicialização e menu principal.
- `menu.c / menu.h` — sistema de menus.
- `personagem.c / personagem.h` — personagens e classes.
- `combate.c / combate.h` — sistema de combate.
- `inventario.c / inventario.h` — gerenciamento dos itens.
- `loja.c / loja.h` — sistema de compras.

## 🚧 Próximos objetivos

- [ ] Sistema de utilização de itens.
- [ ] Sistema de equipamentos.
- [ ] Sistema de mana.
- [ ] Novos inimigos.
- [ ] Novas áreas e exploração.
- [ ] Sistema de salvamento de progresso.

## 📌 Status

**Em desenvolvimento.**

Este projeto é uma iniciativa de aprendizado em linguagem C, com implementação gradual de conceitos como funções, vetores, variáveis globais, estruturas de controle e modularização.
