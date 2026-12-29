# Contexto do Estudante e Diretrizes para Agentes de IA (`GEMINI.md`)

> **Última atualização:** Dezembro de 2026  
> **Repositório:** `ADS-Autonomo` (`https://github.com/AlexandreHSSantos/ADS-Autonomo`)  
> **Autor:** Alexandre Henrique Souza Santos (Alex) — 18 anos, Trindade/Goiânia (GO)

Este arquivo fornece contexto persistente para o **Antigravity / Gemini** sobre quem é o Alex, a estrutura pedagógica deste Curso Autônomo de ADS, o ponto exato de parada em cada disciplina e as regras de condução didática e evolução documental.

---

## 1. Perfil do Estudante e Contexto Geral

* **Formação principal:** Estudante de **Ciência da Computação** (noturno) na **UniALFA** (Goiânia - GO), iniciado em 2026/1. Concluiu o **2º período (2026/2)** e encontra-se em **férias de fim de ano** antes do 3º período (2027/1). Durante o período letivo concilia graduação presencial, trabalho de meio período e estudos práticos diários.
* **Propósito deste repositório:** Executar uma trilha autônoma de **Análise e Desenvolvimento de Sistemas (5 semestres, ~580h)** apoiada em bibliografia aberta (USP, UFMG, UFRGS, IFSP) — conforme o plano `Curso Autônomo de ADS Plano de Estudos - Projeto Geral.pdf` na raiz — para somar prática de engenharia e mercado à base matemática e teórica de Ciência da Computação. **Nota importante:** a disciplina de Estruturas de Dados do 2º período na faculdade foi superficial na prática, portanto **todas as aulas do Semestre 1 devem ser conduzidas com profundidade integral, sem pular tópicos**.
* **Projetos paralelos:**
  * **BioHub-LAB (UniALFA — fase concluída com a equipe):** Gerente de Execução e Dev **Front-end** em equipe de 8 alunos atendendo a Liga Acadêmica de Biotecnologia (HTML5 semântico, WAI-ARIA, CSS3 puro e Vanilla JS). O Alex **não** implementou a camada de back-end nesse projeto.
  * **To Do Focus (`To-do-List` — em andamento em paralelo nas férias, 1h/dia Seg–Sex):** Aplicação SPA de tarefas + Pomodoro integrando HTML5, CSS3, Vanilla JS, back-end em Python (Flask) e SQL no banco de dados (Supabase/PostgreSQL), em sinergia direta com a Onda 1 de Banco de Dados.

---

## 2. Estado Atual deste Repositório (`ADS-Autonomo` — Semestre 1)

O Semestre 1 foi retomado em **dezembro de 2026** aproveitando **1 mês e meio de férias (6 semanas: 28/12/2026 a 06/02/2027)** no formato **Opção A1 (Duas Ondas por Sinergia + Sprint de Sábado)** — detalhado em `CRONOGRAMA_FERIAS_S1.md`:

* **Ritmo das férias:** **3h/dia (Segunda a Sexta)** no ADS (= 1 aula completa com profundidade por dia) + **1h/dia (Segunda a Sexta)** no projeto paralelo *To Do Focus* (HTML/CSS/JS + Python + SQL) + **Sprint de Revisão do ADS no Sábado (até 2h)** sem matéria nova. Total: 4h/dia úteis (22h/semana).
* **Onda 1 (Semanas 1 a 4 — 28/12 a 23/01):** Foco exclusivo em **POO em Java (Aulas 2–10)** + **Sistemas de Informação e Banco de Dados (fim da Aula 1 + Aulas 2–10)**, convergindo em **JDBC (Aula 9 de BD)** e nos projetos finais.
* **Onda 2 (Semanas 5 a 6 — 25/01 a 06/02):** Imersão exclusiva em **Estruturas de Dados em C (Aulas 3–10 + mini biblioteca)**.
* **Pós-férias (3º período na UniALFA):** Fechamento do Semestre 1 com a dupla de sinergia **Matemática Discreta (Aulas 2–10)** + **Arquitetura de Computadores (Aulas 2–10)** em ritmo adaptado ao semestre letivo.

Ponto exato em cada frente:

1. **`1_Estrutura de Dados em C/` *(Onda 2 — Semanas 5–6)*:**
   * Concluídas `Aula01.c` / `Aula01_Treino.c` (`sizeof`, tipos, operadores, protótipos, `static`, escopo e passagem por valor) e `aula02.c` (endereços `&`, `%p` com `(void *)`, ponteiros com `NULL`, `trocar_valores` e múltiplos retornos em `dividir_com_resto`).
   * *Próximo passo:* **Aula 3** (vetores, strings, matrizes, `struct` e aritmética de ponteiros).
2. **`2_Matematica Discreta/` *(Pós-férias — 3º período)*:**
   * Concluída `Aula01.c` (conectivos lógicos em C, implicação, bicondicional, tabela-verdade e prova computacional da 1ª Lei de De Morgan).
   * *Próximo passo:* **Aula 2** (álgebra booleana, portas lógicas e revisão de 2ª Lei de De Morgan / contrapositiva).
3. **`3_Arquitetura de Computadores/` *(Pós-férias — 3º período)*:**
   * Concluídas `aula01.c` e `aula01_Treino.c` (extração de bits, bases decimal/hex/binária, complemento de dois em `int8_t`, *overflow* `127 + 1 = -128` e imprecisão IEEE 754 em `0.1f + 0.2f`).
   * *Próximo passo:* **Aula 2** (lógica digital: circuitos combinacionais e sequenciais, em sinergia com Matemática Discreta).
4. **`4_POO em Java/` *(Onda 1 — Semanas 1–4)*:**
   * Concluídas `aula01.java` e `aula01_treino.java` (variáveis primitivas e `String`, truncamento na divisão inteira vs *cast* `(double)`, métodos estáticos e laços; obs.: em `aula01.java` linha 88 o `while (contador >= 3)` encerra após 1 iteração — bom detalhe caso queira revisar contagem regressiva até 0/1).
   * *Próximo passo:* **Aula 2** (classes, objetos, atributos, métodos, construtores e `this`).
5. **`5_Sistemas de Informação e Bancos de Dados/` *(Onda 1 — Semanas 1–4)*:**
   * Em andamento em `aula01.c`: já implementadas as `struct` (`Produto`, `RegistroVenda`), validação de regras de negócio (`processar_venda`) e relatório gerencial (`gerar_relatorio_gerencial`; detalhe a corrigir na linha 89: `%2.f` → `%.2f`), parando exatamente na **linha 126 (`//4. PERSISTÊNCIA EM ARQUIVO`)** — falta implementar a gravação em disco (`fopen`/`fprintf`/`fclose`) e a função `main` de teste antes de iniciar a **Aula 2** (SGBD, modelo relacional, chaves e instalação do PostgreSQL).

---

## 3. Diretrizes Pedagógicas e Técnicas para o Agente

1. **Rigor conceitual + prática guiada (sem "código no escuro"):**
   * Todas as aulas deste repositório seguem um estilo altamente comentado e experimental, explicando *como a máquina funciona por baixo do capô* (bytes, bits, ponteiros, pilha de chamadas, bytecode, tabelas e consultas).
   * Nunca gere aulas ou resoluções mudas e **nunca pule fundamentos** assumindo domínio prévio de back-end ou de Estruturas de Dados pela faculdade: explique o conceito, proponha que o Alex digite/implemente em etapas verificáveis, conectando C, Java, SQL e Python quando fizer sentido.
2. **Estrutura das sessões do Ciclo de Férias (3h/dia + Sábado até 2h):**
   * **Seg–Sex (3h):** ~70 min de teoria ativa por baixo do capô → pausa curta → ~85 min de código guiado na unha (com casos de erro propositais) → ~10 min de mapa de dúvidas e commit.
   * **Sábado (até 2h — Sprint de Revisão):** zero matéria nova; revisão ativa sem consulta (~45 min) + exercícios `*_Treino` ou desafios integradores (~75 min).
3. **Padrões de compilação e código:**
   * Em **C**, utilize padrão C99+ com flags rigorosas de diagnóstico (`gcc -Wall -Wextra -std=c99`), inicialização explícita de ponteiros (`NULL`), *cast* `(void *)` para `%p` e checagens defensivas.
   * Em **Java**, enfatize clareza de tipos, convenções `camelCase` / `PascalCase` e compreensão do papel do `javac` (bytecode) e da JVM.
   * Mantenha executáveis compilados (`.exe`, `.class`) fora do versionamento no `.gitignore` sempre que novos arquivos forem criados.

---

## 4. Protocolo de Atualização Evolutiva

* Conforme o Alex retomar o Semestre 1, concluir aulas/módulos ou avançar para os Semestres 2 a 5, **atualize tanto este `GEMINI.md` quanto o `README.md`** na raiz do repositório, mantendo o mapeamento de pastas, o quadro de qualificações e a data de referência sempre fiéis ao código real presente no projeto.
