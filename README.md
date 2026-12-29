# 🎓 Curso Autônomo de ADS — Trilha Prática e Fundamentos de Computação

Repositório dedicado à execução prática do meu **Curso Autônomo de Análise e Desenvolvimento de Sistemas (ADS)** — uma trilha estruturada em **5 semestres (~580 horas totais)**, baseada em bibliografia aberta de instituições como **USP, UFMG, UFRGS e IFSP**, criada para acelerar minha maturidade prática em paralelo ao bacharelado em **Ciência da Computação**.

> **Autor:** Alexandre Henrique Souza Santos (Alex)  
> **Plano completo na raiz:** `Curso Autônomo de ADS Plano de Estudos - Projeto Geral.pdf`  
> **Cronograma ativo (férias):** [`CRONOGRAMA_FERIAS_S1.md`](./CRONOGRAMA_FERIAS_S1.md) *(Opção A1 — 6 semanas, 3h/dia Seg–Sex + Sprint de Sábado até 2h)*  
> **Status atual:** Semestre 1 retomado em ciclo intensivo de férias *(Onda 1: Java + Banco de Dados → Onda 2: Estruturas de Dados em C)*  
> **Última atualização:** Dezembro de 2026

---

## 📂 Estrutura Atual deste Repositório (Semestre 1)

Cada diretório materializa em código (C e Java) os conceitos teóricos estudados nas disciplinas do primeiro ciclo:

* **`1_Estrutura de Dados em C/`**
  * `Aula01.c` e `Aula01_Treino.c`: tamanhos de tipos em memória (`sizeof` / `%zu`), limites (`<limits.h>`), operadores aritméticos, protótipos de funções, variáveis `static`, escopo de bloco (sombreamento) e passagem por valor.
  * `aula02.c`: manipulação de endereços de memória (`&` e `%p` com `(void *)`), ponteiros inicializados com `NULL`, alteração indireta via desreferenciação (`*ptr`), troca de valores por referência (`trocar_valores`) e múltiplos retornos via ponteiros com validação defensiva (`dividir_com_resto`).
* **`2_Matematica Discreta/`**
  * `Aula01.c`: implementação em C (`<stdbool.h>`) dos conectivos de implicação (`p -> q` via `!p || q`) e bicondicional (`p <-> q`), geração visual de tabela-verdade completa e prova computacional automatizada da **1ª Lei de De Morgan** (`!(p && q) == (!p || !q)`).
* **`3_Arquitetura de Computadores/`**
  * `aula01.c` e `aula01_Treino.c`: extração e impressão bit a bit com operadores *bitwise* (`>>` e `&`), equivalência entre bases decimal, hexadecimal (`0x0D`) e binária (`0b00001101`), representação de negativos em **complemento de dois** (`int8_t`), demonstração prática de ***overflow*** em 8 bits (`127 + 1 = -128`) e análise da imprecisão de ponto flutuante (**IEEE 754**) em `0.1f + 0.2f` nos 23 bits da mantissa.
* **`4_POO em Java/`**
  * `aula01.java` e `aula01_treino.java`: fundamentos de JVM/JDK, tipagem primitiva vs `String`, armadilha clássica da divisão inteira truncada vs *cast* explícito para `(double)`, métodos estáticos com retorno e `void` (`somar`, `verificar_se_e_par`, `classificarIdade`) e estruturas de repetição (`for` e `while`).
* **`5_Sistemas de Informação e Bancos de Dados/`**
  * `aula01.c`: modelagem de processos de negócio e metadados com `typedef struct` (`Produto` e `RegistroVenda`), validação de regras de negócio (quantidade inválida e falta de estoque), trilha de auditoria em memória e geração de relatório gerencial (`gerar_relatorio_gerencial` convertendo dados brutos em informação), preparando o gancho para persistência em arquivo em disco.

---

## 👤 Disclaimer — Quem Sou, Trajetória e Qualificações Atuais

Sou **Alexandre Henrique Souza Santos (Alex)**, estudante de **Ciência da Computação** na **UniALFA** (Campus Perimetral Norte, Goiânia - GO), natural de Trindade (GO), com 18 anos. Esta seção documenta minha trajetória como estudante, a evolução prática dos meus projetos, minhas qualificações técnicas atuais e o método que utilizo para aprender desenvolvimento de software.

### 🎓 Quem sou e onde estudo

Sou graduando em **Ciência da Computação** (noturno) na UniALFA, tendo iniciado a faculdade no primeiro semestre de 2026 e recém-concluído o **2º período (2026/2)**. Durante o período letivo concilio a rotina universitária com trabalho de meio período e estudos práticos diários voltados ao desenvolvimento de software.

Meu foco como estudante é unir a base teórica e matemática da graduação com a construção de projetos reais — priorizando entender os fundamentos de cada linguagem e arquitetura antes de depender de abstrações ou frameworks.

---

### 📚 Trajetória Acadêmica

#### Graduação — Ciência da Computação (UniALFA)

* **1º Período (2026/1 — Concluído):**
  * **Algoritmos e Lógica de Programação:** fundamentos de lógica estruturada utilizando Portugol e base inicial em Python.
  * **Comunicação e Expressão.**
  * **Probabilidade e Estatística:** desenvolvimento de uma pesquisa quantitativa sobre a expectativa salarial de 100 estudantes de TI, envolvendo estatística descritiva, testes qui-quadrado, tratamento de dados em planilha e redação de relatório acadêmico técnico (11 páginas).

* **2º Período (2026/2 — Concluído):**
  * **Estruturas de Dados Fundamentais**
  * **Gerenciamento de Projetos / Projeto de Extensão I** *(origem do projeto BioHub-LAB)*
  * **Interação Homem-Máquina (IHM)**
  * **Cálculo (Limites e Derivadas)**
  * **Geometria Analítica e Álgebra Linear**
  * **Novas Tecnologias e Ambientes de Interação**

#### Estudos Complementares e Horizonte desta Trilha Autônoma de ADS

Estruturei esta trilha para complementar a carga teórica da graduação com prática voltada ao mercado — sem jamais substituir o rigor do bacharelado:

* **Semestre 1 (Iniciado em outubro de 2026 — retomado em ciclo de férias de 6 semanas no formato de duas ondas por sinergia, conforme `CRONOGRAMA_FERIAS_S1.md`):**
  * **Onda 1 (Semanas 1–4):** **Programação Orientada a Objetos em Java** (classes, encapsulamento, herança, polimorfismo, interfaces, coleções, exceções, JUnit, SOLID e projeto) + **Sistemas de Informação e Banco de Dados** (processos de negócio, persistência em arquivos, SGBD/PostgreSQL, MER, modelo relacional, SQL, normalização, ACID, JDBC e projeto).
  * **Onda 2 (Semanas 5–6):** **Estruturas de Dados em C** (tipos, funções, compilação GCC `-Wall -Wextra -std=c99`, ponteiros, aritmética de ponteiros, *heap* com `malloc`/`free`, listas, pilhas, filas, recursão, árvores, ordenação, hash e mini biblioteca).
  * **Fechamento pós-férias (3º período):** **Matemática Discreta** (lógica proposicional, álgebra booleana, demonstrações, indução, combinatória e grafos) + **Arquitetura de Computadores** (bits/bytes, lógica digital, Von Neumann, Assembly, hierarquia de memória/cache e pipeline).
* **Horizonte planejado (Semestres 2 a 5):** Sistemas Operacionais (Linux/WSL2), Algoritmos Avançados, Redes, Engenharia de Software, Back-end (Spring Boot), Front-end moderno (React/TypeScript), Banco de Dados Avançado, Estatística com Python, Segurança, Nuvem (AWS), Inteligência Artificial/ML, Sistemas Distribuídos e Mobile.
* **Cursos livres complementares:** estudos práticos de **HTML5 e CSS3** (Curso em Vídeo) e base de lógica e programação em **Python**.

---

### 🚀 Evolução dos Projetos Práticos

#### 1. BioHub-LAB — Portal Acadêmico da Liga de Biotecnologia
* **Contexto:** Projeto real desenvolvido na disciplina de Projeto de Extensão I / Gerenciamento de Projetos (UniALFA) por uma equipe de 8 estudantes de Ciência da Computação, tendo como cliente real a **Liga Acadêmica de Biotecnologia (LAB)**, formada por alunos de Biomedicina. Orçamento zero (R\$ 0,00), utilizando exclusivamente ferramentas gratuitas.
* **Meu papel:** Gerente de Execução e desenvolvedor **Front-end**, atuando na construção das interfaces principais e organização das entregas da equipe *(a implementação da camada de back-end ficou fora do meu escopo prático neste projeto)*.
* **Problema resolvido:** Centralizar notícias, artigos científicos e encontros acadêmicos antes dispersos em grupos informais, oferecendo ainda uma área restrita para que membros da liga publiquem conteúdos diretamente pelo celular.
* **Evolução técnica e decisões de arquitetura:**
  1. **Do protótipo estático à arquitetura completa:** o projeto começou como página estática no GitHub Pages e previa inicialmente SQLite e Tailwind CSS.
  2. **Fundamentos no Front-end:** o Tailwind foi descartado propositalmente para consolidar o domínio de **HTML5 semântico**, acessibilidade (**WAI-ARIA**), **CSS3 puro** (variáveis `:root`, Flexbox, Grid, responsividade *mobile-first*) e **JavaScript puro (Vanilla JS)** (filtros dinâmicos, busca em tempo real e modais acessíveis nas páginas de Início, Notícias, Artigos e Encontros).
  3. **Migração para ambiente Serverless:** o SQLite foi descartado por não persistir arquivos na Vercel (*serverless*). A arquitetura evoluiu para **modelo híbrido** (MPA no portal público + SPA na Área da Liga) com **Python Flask** (API REST hospedada na Vercel), **Firebase Authentication** (validação via token JWT) e **Supabase** (PostgreSQL + Storage para imagens).
* **Práticas de engenharia vivenciadas:** elaboração de Termo de Abertura (TAP), EAP, cronograma no ProjectLibre, diagrama de rede, matriz de riscos, fluxo Kanban no Trello, trabalho em equipe via Git por *branches* e Pull Requests na Organization `biohub-lab`, deploy contínuo com previews automáticos na Vercel (`biohub-lab.vercel.app`) e gestão de segurança com variáveis de ambiente (`.env` e `.gitignore`).

#### 2. To Do Focus — Produtividade com Lista de Tarefas e Pomodoro
* **Contexto:** Projeto pessoal (disponível em [`To-do-List`](https://github.com/AlexandreHSSantos/To-do-List)) criado para aprender desenvolvimento web na prática, unindo gerenciamento de tarefas com ciclos Pomodoro (inspirado no *Striving* e no *Pomofocus*).
* **Evolução do projeto:**
  1. **Da ideia inicial ao protótipo UI/UX:** evoluiu de um conceito simples em Python CLI para uma aplicação web em formato **SPA (Single Page Application)** com 3 abas (*Principal*, *Histórico* e *Conta*), navegação por barra inferior fixa, seletor modal flutuante com 12 temas de cores, layout em **CSS Grid (`1.6fr 1fr`)** priorizando o temporizador, notificações visuais (*Toast*) e alertas sonoros gerados via **Web Audio API**.
  2. **Reconstrução modular para fixação:** o front-end foi reestruturado em 10 módulos práticos, com um dicionário próprio de consulta de tags/propriedades e padronização de seletores semânticos em português, priorizando escrita manual de código para domínio da sintaxe.
  3. **Evolução para Full-Stack (próxima etapa em andamento nas férias):** preparação para sair do armazenamento local (`localStorage`) e iniciar, na prática, a construção de um back-end próprio com **Python Flask + Supabase (PostgreSQL)** em paralelo aos estudos de Banco de Dados deste curso.

---

### 🛠️ Mapa de Conhecimentos e Qualificações

Registro transparente do meu momento técnico atual, refletindo o que já domino na base e o que está em construção ativa nos projetos:

| Área / Tecnologia | Nível Atual | Aplicação Prática |
| :--- | :--- | :--- |
| **Python** | Base sólida (até funções, listas e dicionários) | Lógica de programação e construção de APIs REST com **Flask** |
| **HTML5** | Intermediário inicial | Estrutura semântica, formulários, acessibilidade (WAI-ARIA) e SEO básico |
| **CSS3 (Vanilla)** | Básico a intermediário em evolução | Box Model, variáveis (`:root`), Flexbox, CSS Grid, responsividade (`@media`) |
| **JavaScript (Vanilla)** | Iniciante em prática ativa | Manipulação de DOM, eventos, filtros, modais, `localStorage` e base de `fetch`/`async` |
| **C** | Base acadêmica / introdutória | Compilação via GCC, tipos, funções, introdução a ponteiros, matrizes e `struct` |
| **Java** | Introdutório | Fundamentos de JDK/JVM, sintaxe básica, tipagem e métodos estáticos |
| **Back-end & Dados** | Em início de estudo prático | Entrando na base sólida de modelagem relacional, **SQL / PostgreSQL** e **JDBC** neste curso, e preparando os primeiros passos em API REST com **Flask** + **Supabase** no *To Do Focus* |
| **Git, GitHub & Deploy** | Prática contínua | Fluxo com *branches*, Pull Requests, GitHub Desktop, deploy e previews na **Vercel** |
| **Gestão & Ferramentas** | Prática acadêmica | VS Code, GCC (MinGW), Trello (Kanban), ProjectLibre, Figma (leitura de protótipos), Windows e exploração de Linux (Fedora) |

---

### 🧠 Como eu estudo e habilidades complementares

* **Aprendizado ativo e sem "código no escuro":** evito copiar soluções prontas sem entendê-las. Costumo digitar o código manualmente, dissecar arquivos linha por linha, criar pontes entre linguagens (por exemplo, comparando estruturas em C e Java com o que já sei em Python) e testar cenários de erro de propósito para entender como as peças realmente funcionam.
* **Disciplina e gestão de tempo:** manter graduação presencial noturna, trabalho diário e projetos práticos exige organização constante de metas, prazos e prioridades.
* **Comunicação, didática e trabalho em equipe:** além da coordenação de entregas em projetos da faculdade, sou músico multi-instrumentista (guitarra, violão e saxofone alto) e conduzo ensaios e aulas semanais de base musical para uma banda de iniciantes — uma prática que fortalece diretamente minha paciência, didática e liderança colaborativa.

---

### 🎯 Próximos Passos

* Executar a **Onda 1** do ciclo de férias (`CRONOGRAMA_FERIAS_S1.md`): concluir **Sistemas de Informação e Banco de Dados** (fechamento de `aula01.c`, modelagem, SQL/PostgreSQL, normalização e JDBC) e **POO em Java** (classes até projeto final integrado).
* Executar a **Onda 2** do ciclo de férias: imersão completa em **Estruturas de Dados em C** (Aulas 3 a 10 e mini biblioteca modularizada).
* Em paralelo, iniciar a implementação do back-end (**Python Flask + Supabase**) no **To Do Focus**, aproveitando os fundamentos de modelagem e banco de dados estudados na Onda 1.
* Na volta às aulas do 3º período na UniALFA, concluir o Semestre 1 do ADS com a dupla **Matemática Discreta + Arquitetura de Computadores**.

---

### 🔗 Ecossistema de Repositórios

* **[`ADS-Autonomo`](https://github.com/AlexandreHSSantos/ADS-Autonomo)** *(você está aqui)* — Trilha autônoma estruturada em 5 semestres complementar à graduação.
* **[`Aprendizado_de_Programacao`](https://github.com/AlexandreHSSantos/Aprendizado_de_Programacao)** — Laboratório inicial de algoritmos e linguagens (Portugol, Python, C, HTML5, CSS3 e JavaScript).
* **[`To-do-List`](https://github.com/AlexandreHSSantos/To-do-List)** — Evolução do projeto **To Do Focus** (do protótipo em Python CLI à aplicação web SPA rumo ao Full-Stack).

---

*Este documento é vivo e acompanha minha evolução acadêmica e técnica, sendo atualizado a cada novo marco relevante de aprendizado.*
