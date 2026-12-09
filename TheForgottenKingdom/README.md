
# ⚔️ The Forgotten Kingdom

**The Forgotten Kingdom** é um projeto de RPG desenvolvido em linguagem C, criado com o objetivo de explorar os fundamentos da programação e desenvolver um sistema de jogo modular.

O projeto está em sua fase inicial de desenvolvimento e apresenta as primeiras mecânicas de um RPG baseado em turnos, incluindo seleção de personagens, atributos, pontos de vida e sistema de combate.

---

## 🎮 Funcionalidades

### Sistema de personagens

O jogador pode escolher entre três classes, cada uma com atributos próprios:

| Classe    | Vida (HP) | Dano |
| --------- | --------: | ---: |
| Guerreiro |       120 |   15 |
| Arqueiro  |        90 |   20 |
| Mago      |        70 |   25 |

### Sistema de combate

- Combate baseado em turnos.
- Sistema de ataque.
- Cálculo de dano.
- Controle de pontos de vida.
- Condições de vitória e derrota.
- Primeiro inimigo implementado: Goblin.

### Sistema de menus

- Menu principal.
- Seleção de personagens.
- Navegação entre funcionalidades.
- Organização do código em diferentes módulos.

---

## 🛠️ Tecnologias utilizadas

- **Linguagem:** C
- **Compilador:** GCC
- **Padrão:** C11
- **Ambiente de desenvolvimento:** Code::Blocks e MSYS2 UCRT64
- **Organização:** arquivos `.c` e `.h`

---

## 📁 Estrutura do projeto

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
└── README.md
```

Cada módulo possui responsabilidades específicas, facilitando a organização, manutenção e expansão do projeto.

---

## ⚙️ Como compilar

É necessário ter o GCC instalado.

No terminal, dentro da pasta do projeto, execute:

```bash
gcc -Wall -Wextra -std=c11 main.c menu.c personagem.c combate.c -o RPG.exe
```

Para executar no MSYS2 UCRT64:

```bash
./RPG.exe
```

---

## 🚧 Estado do desenvolvimento

\<code>Versão 0.1.0 — Protótipo inicial\</code>

O projeto ainda está em desenvolvimento. As funcionalidades atuais representam a primeira etapa da construção do jogo.

### Próximas implementações planejadas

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

## 🎯 Objetivo

O objetivo do The Forgotten Kingdom é evoluir gradualmente de um protótipo simples para um RPG mais completo, utilizando a linguagem C e aplicando conceitos de programação estruturada, modularização e lógica de desenvolvimento de jogos.

---

**Projeto em desenvolvimento.** Novas funcionalidades serão adicionadas conforme o progresso do desenvolvimento.
