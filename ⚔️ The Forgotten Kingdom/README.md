# ⚔️ The Forgotten Kingdom

**The Forgotten Kingdom** é um projeto de RPG desenvolvido em linguagem C. O objetivo é construir gradualmente um jogo baseado em turnos, aplicando conceitos de programação estruturada, modularização e lógica de desenvolvimento de jogos.

O projeto está em sua fase inicial de desenvolvimento.

---

## 🎮 Funcionalidades

### ⚔️ Sistema de personagens

O jogador pode escolher entre três classes:

| Classe | Vida (HP) | Dano |
|---|---:|---:|
| Guerreiro | 120 | 15 |
| Arqueiro | 90 | 20 |
| Mago | 70 | 25 |

### 👹 Sistema de combate

- Combate por turnos.
- Sistema de ataque.
- Cálculo de dano.
- Controle de pontos de vida.
- Condições de vitória e derrota.
- Primeiro inimigo: Goblin.

### 📜 Sistema de menus

- Menu principal.
- Seleção de personagens.
- Navegação entre funcionalidades.

---

## 🛠️ Tecnologias utilizadas

- **Linguagem:** C
- **Compilador:** GCC
- **Padrão:** C11
- **Ambiente:** MSYS2 UCRT64
- **Editor:** Code::Blocks
- **Organização:** arquivos `.c` e `.h`

---

## 📁 Estrutura do projeto

```text
The-Forgotten-Kingdom/
│
├── README.md
│
├── src/
│   ├── main.c
│   ├── combate.c
│   ├── menu.c
│   └── personagem.c
│
└── include/
    ├── combate.h
    ├── menu.h
    └── personagem.h
```

### Organização dos módulos

- `main.c`: ponto de entrada do programa.
- `combate.c`: lógica do sistema de combate.
- `menu.c`: funções relacionadas aos menus.
- `personagem.c`: seleção e gerenciamento dos personagens.
- `include/`: declarações das funções e cabeçalhos do projeto.

---

## ⚙️ Compilação e execução

É necessário ter o GCC instalado.

Abra o terminal na pasta principal do projeto e execute:

### Compilar

```bash
gcc -Wall -Wextra -std=c11 -Iinclude src/main.c src/menu.c src/personagem.c src/combate.c -o RPG.exe
```

### Executar no MSYS2

```bash
./RPG.exe
```

---

## 🚧 Roadmap

**Versão atual: 0.1.0 — Protótipo inicial**

Funcionalidades planejadas para as próximas versões:

- [ ] Novos inimigos.
- [ ] Novas classes e habilidades.
- [ ] Sistema de experiência (XP).
- [ ] Sistema de níveis.
- [ ] Inventário.
- [ ] Itens e equipamentos.
- [ ] Sistema de exploração.
- [ ] Novas áreas e ambientes.
- [ ] Sistema de salvamento de progresso.

---

## 🎯 Objetivo do projeto

Transformar The Forgotten Kingdom em um RPG cada vez mais completo, desenvolvendo suas mecânicas gradualmente e aprofundando os conhecimentos em linguagem C.

---

**Status:** Em desenvolvimento.

*Este projeto é experimental e faz parte de uma jornada de aprendizado em programação.*
