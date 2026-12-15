# ⚔️ The Forgotten Kingdom

**The Forgotten Kingdom** é um projeto de RPG desenvolvido em linguagem C, com funcionamento pelo terminal. O objetivo é construir, gradualmente, um jogo com sistemas próprios de combate, personagens, inventário e progressão.

O projeto está sendo desenvolvido como parte do meu aprendizado em programação, colocando em prática conceitos fundamentais da linguagem C, como funções, ponteiros, estruturas condicionais, laços de repetição e modularização.

A proposta é desenvolver cada sistema separadamente, mantendo o código organizado e facilitando a implementação de novas funcionalidades conforme o projeto evolui.

---

## 🏰 Sobre o projeto

The Forgotten Kingdom busca reproduzir elementos clássicos de RPGs medievais em uma experiência baseada em texto.

O jogador pode escolher uma classe de personagem, enfrentar inimigos, acompanhar seus pontos de vida e consultar os itens disponíveis em seu inventário.

O desenvolvimento é feito por etapas. Cada atualização adiciona novas mecânicas ou aprimora sistemas já existentes, permitindo que o projeto cresça sem concentrar toda a lógica em um único arquivo.

---

## ⚔️ Funcionalidades implementadas

### 1. Sistema de personagens

O jogo possui três classes jogáveis, cada uma com atributos próprios.

| Classe | Vida máxima | Dano |
|---|---:|---:|
| Guerreiro | 120 HP | 15 |
| Arqueiro | 90 HP | 20 |
| Mago | 70 HP | 25 |

Cada classe apresenta características diferentes, proporcionando variações na experiência de combate.

### 2. Sistema de combate

O sistema de combate permite que o jogador enfrente inimigos por meio de escolhas realizadas no terminal.

Atualmente, o sistema conta com:

- Ataque do jogador.
- Contra-ataque dos inimigos.
- Cálculo de dano.
- Controle dos pontos de vida.
- Condições de vitória e derrota.
- Interação por meio de menus e opções numéricas.

O primeiro inimigo implementado é o Goblin, utilizado para testar e desenvolver as mecânicas de combate.

### 3. Sistema de cura

Foi implementada uma mecânica de recuperação de vida durante o combate.

A Poção de Cura permite:

- Recuperar 15 pontos de vida.
- Utilizar uma quantidade limitada de poções.
- Respeitar o limite máximo de vida da classe escolhida.
- Recuperar a vida sem ultrapassar os atributos máximos do personagem.

Esse sistema adiciona uma nova possibilidade estratégica durante os confrontos.

### 4. Sistema de inventário

Foi desenvolvido um menu de inventário para permitir que o jogador consulte os itens disponíveis no jogo.

Atualmente, o inventário apresenta:

- Poção de Cura.
- Espada de Ferro.
- Escudo de Madeira.

Cada item possui uma tela própria com seu nome e uma breve descrição.

Nesta etapa, o inventário funciona como um sistema informativo. A aquisição e o gerenciamento de itens serão desenvolvidos futuramente, com a implementação de uma loja.

---

## 🛠️ Tecnologias utilizadas

| Tecnologia | Utilização |
|---|---|
| Linguagem C | Desenvolvimento da lógica do jogo |
| GCC | Compilação do código-fonte |
| MSYS2 UCRT64 | Ambiente de desenvolvimento |
| Git e GitHub | Controle de versão e hospedagem do projeto |

---

## 📁 Organização dos arquivos

O projeto utiliza modularização para separar as funcionalidades em diferentes arquivos.

```text
TheForgottenKingdom/
│
├── main.c
│
├── menu.c
├── menu.h
│
├── personagem.c
├── personagem.h
│
├── combate.c
├── combate.h
│
├── inventario.c
└── inventario.h
```

Cada módulo possui uma responsabilidade específica:

- **main.c:** ponto de entrada e inicialização do programa.
- **menu.c / menu.h:** organização dos menus.
- **personagem.c / personagem.h:** seleção e atributos dos personagens.
- **combate.c / combate.h:** mecânicas de combate e sistema de cura.
- **inventario.c / inventario.h:** exibição dos itens e suas descrições.

---

## 💻 Como compilar

Para compilar o projeto utilizando GCC no ambiente MSYS2 UCRT64, execute:

```bash
gcc -Wall -Wextra -std=c11 main.c menu.c personagem.c combate.c inventario.c -o RPG.exe
```

Para executar:

```bash
./RPG.exe
```

---

## 🗺️ Próximos objetivos

O projeto ainda está em desenvolvimento. Algumas funcionalidades planejadas para as próximas versões são:

- [ ] Sistema de loja para compra de itens.
- [ ] Integração entre loja e inventário.
- [ ] Sistema de gerenciamento de itens adquiridos.
- [ ] Implementação de novos inimigos.
- [ ] Novos equipamentos e itens.
- [ ] Expansão do sistema de combate.
- [ ] Novas classes e habilidades.
- [ ] Sistema de progressão do personagem.
- [ ] Novas áreas e desafios.

---

## 🎯 Objetivo de aprendizagem

Além de desenvolver um RPG funcional, este projeto tem como objetivo aprofundar meus conhecimentos em linguagem C e programação em geral.

Durante o desenvolvimento, estou trabalhando com:

- Criação e utilização de funções.
- Passagem de parâmetros e ponteiros.
- Estruturas condicionais (`if`, `else` e `switch`).
- Estruturas de repetição (`while` e `do while`).
- Manipulação de variáveis e controle de fluxo.
- Separação de código em arquivos `.c` e `.h`.
- Organização e manutenção de projetos.
- Compilação e depuração utilizando GCC.

O desenvolvimento é feito gradualmente, priorizando o aprendizado e a compreensão de cada sistema implementado.

---

**The Forgotten Kingdom — Um RPG em constante desenvolvimento, construído em C, uma funcionalidade de cada vez.**
