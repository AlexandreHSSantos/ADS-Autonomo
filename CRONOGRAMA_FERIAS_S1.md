# 📅 Cronograma de Férias — Semestre 1 (Opção A1: Duas Ondas)

> **Período:** 28/12/2026 a 06/02/2027 (6 semanas / ~1 mês e meio de férias)  
> **Carga semanal:** **3h/dia** ADS (Seg–Sex) + **1h/dia** Projeto *To Do Focus* em paralelo (HTML/CSS/JS + Python + SQL) + **Sprint de Revisão ADS no Sábado (até 2h)** = **22h/semana** (17h ADS + 5h *To Do Focus*)  
> **Objetivo:** Concluir **100%** de 3 disciplinas do Semestre 1 com profundidade integral (sem pular tópicos) + seus projetos práticos, aproveitando a sinergia direta da Onda 1 (PostgreSQL/SQL) na construção full-stack do *To Do Focus*, e deixando o par **Matemática Discreta + Arquitetura de Computadores** para a volta às aulas do 3º período.

---

## ⏱️ Anatomia dos Blocos de Estudo

### Dia Útil — 1 Aula Completa (3h)
1. **Fundamento por baixo do capô (~70 min):** teoria ativa, raciocínio conceitual, desenhos/tabelas e pontes entre linguagens.
2. **Pausa real (10–15 min):** descanso fora da tela para consolidação.
3. **Prática guiada na unha (~85 min):** digitação manual, compilação rigorosa (`gcc -Wall -Wextra -std=c99` / `javac`), testes de casos de erro propositais.
4. **Fechamento (~10 min):** anotar dúvidas para o sábado + commit limpo no Git.

### Projeto Paralelo Diário — *To Do Focus* (1h/dia, Seg–Sex)
* **Escopo:** integração full-stack (HTML5, CSS3, JavaScript + back-end em Python + SQL no banco de dados).
* **Separação cognitiva:** fazer em um turno separado das 3h de ADS (ou após pausa longa) para não acumular fadiga de troca de contexto.
* **Sinergia com a Onda 1:** aplicar no banco do *To Do Focus* (Supabase/PostgreSQL) exatamente o que for sendo estudado em **Sistemas de Informação e BD** (MER → tabelas e chaves na Semana 1–2, SQL/queries na Semana 2, normalização na Semana 3).

### Sábado — Sprint de Revisão Ativa (até 2h — zero matéria nova)
1. **Revisão sem consulta (~45 min):** reconstruir conceitos da semana em voz alta/escrito ou caçar bugs em código existente.
2. **Treino / Desafio integrador (~75 min):** arquivos `*_Treino`, baterias de exercícios ou evolução dos projetos finais.

---

## 🌊 Onda 1 — Semanas 1 a 4 (28/12/2026 a 23/01/2027)
**Foco exclusivo:** `4_POO em Java` (Aulas 2–10) + `5_Sistemas de Informação e Bancos de Dados` (fechamento da Aula 1 + Aulas 2–10)

> **Sinergia da Onda 1:** você constrói POO em Java e modelagem/SQL no PostgreSQL lado a lado até os dois se encontrarem na **Aula 9 de BD (Java + PostgreSQL via JDBC)** e no projeto integrado da Semana 4.

### Semana 1 (28/12/2026 – 02/01/2027) — *Feriado de Ano Novo*
- [ ] **Seg 28/12 (3h):** **BD — Fechar Aula 1** (parte 4 de `aula01.c`: persistência em disco + `main` + correção `%.2f`) **+ Aula 2** (SGBD, modelo relacional, chaves e instalação do PostgreSQL)
- [ ] **Ter 29/12 (3h):** **Java — Aula 2:** Classes e objetos: atributos, métodos, construtores e `this`
- [ ] **Qua 30/12 (3h):** **BD — Aula 3:** Modelagem conceitual: MER, entidades, relacionamentos e cardinalidades
- [ ] **Qui 31/12 (3h — flexível):** **Java — Aula 3:** Encapsulamento: modificadores de acesso e imutabilidade *(se 31/12 for corrido, absorve-se o 1 dia de folga da Semana 4 sem atrasar a Onda 2)*
- [ ] **Sex 01/01:** *Folga — Ano Novo*
- [ ] **Sáb 02/01 (até 2h):** **Sprint de Revisão #1:** revisar `this`/encapsulamento em Java + validar PostgreSQL funcionando + exercício prático de MER

### Semana 2 (04/01/2027 – 09/01/2027)
- [ ] **Seg 04/01 (3h):** **BD — Aula 4:** Do MER ao modelo relacional (mapeamento de tabelas, PK/FK, 1:N e N:N)
- [ ] **Ter 05/01 (3h):** **Java — Aula 4:** Herança, `super` e sobrescrita
- [ ] **Qua 06/01 (3h):** **BD — Aula 5:** SQL básico no PostgreSQL: DDL, DML, `SELECT`, `WHERE`, `ORDER BY` e agregações
- [ ] **Qui 07/01 (3h):** **Java — Aula 5:** Polimorfismo e classes abstratas
- [ ] **Sex 08/01 (3h):** **BD — Aula 6:** SQL intermediário: `JOIN`, subconsultas, `GROUP BY` e `HAVING`
- [ ] **Sáb 09/01 (até 2h):** **Sprint de Revisão #2:** bateria de consultas SQL (`JOIN` + agregações) + mini-desafio de Herança/Polimorfismo em Java

### Semana 3 (11/01/2027 – 16/01/2027)
- [ ] **Seg 11/01 (3h):** **Java — Aula 6:** Interfaces e composição vs herança
- [ ] **Ter 12/01 (3h):** **BD — Aula 7:** Normalização (1FN a 3FN) e dependências funcionais
- [ ] **Qua 13/01 (3h):** **Java — Aula 7:** Coleções e Generics: `ArrayList`, `HashMap` e `Set`
- [ ] **Qui 14/01 (3h):** **BD — Aula 8:** Índices, views, transações e ACID
- [ ] **Sex 15/01 (3h):** **Java — Aula 8:** Exceções (`try/catch`), leitura/escrita de arquivos e testes com JUnit
- [ ] **Sáb 16/01 (até 2h):** **Sprint de Revisão #3:** normalizar uma tabela real até 3FN + testar coleções e exceções com JUnit

### Semana 4 (18/01/2027 – 23/01/2027) — *Integração JDBC & Projetos Finais*
- [ ] **Seg 18/01 (3h):** **Java — Aula 9:** UML de classes e princípios SOLID (já desenhando o projeto final)
- [ ] **Ter 19/01 (3h):** **BD — Aula 9:** Java com banco de dados via **JDBC** (conectando Java ao PostgreSQL na prática)
- [ ] **Qua 20/01 (3h):** **BD — Aula 10 (Projeto Final BD):** Modelar, criar, popular e consultar um banco real no PostgreSQL
- [ ] **Qui 21/01 (3h):** **Java — Aula 10 (Projeto Final Java — Parte 1):** Domínio, classes, encapsulamento, regras de negócio e testes
- [ ] **Sex 22/01 (3h):** **Java — Aula 10 (Projeto Final Java — Parte 2 / JDBC):** Persistência no PostgreSQL via JDBC + documentação + publicação no GitHub *(funciona também como 1 dia de margem se 31/12 precisar ser deslocado)*
- [ ] **Sáb 23/01 (até 2h):** **Sprint de Revisão #4 (Checkpoint Onda 1):** revisão de código do projeto Java + PostgreSQL e atualização do `README.md` / `GEMINI.md`

---

## ⚙️ Onda 2 — Semanas 5 e 6 (25/01/2027 a 06/02/2027)
**Foco exclusivo:** `1_Estrutura de Dados em C` (Aulas 3–10 + mini biblioteca)

> **Sinergia da Onda 2:** imersão total em memória manual, ponteiros, *heap* e estruturas de dados clássicas — cobrindo de ponta a ponta o que ficou superficial na faculdade e criando contraste direto com o que você acabou de construir na JVM em Java.

### Semana 5 (25/01/2027 – 30/01/2027) — *Memória, Heap e Estruturas Lineares*
- [ ] **Seg 25/01 (3h):** **C — Aula 3:** Vetores, strings, matrizes, `struct` e aritmética de ponteiros
- [ ] **Ter 26/01 (3h):** **C — Aula 4:** Memória dinâmica (*heap*): `malloc`, `calloc`, `realloc`, `free` e controle de vazamentos
- [ ] **Qua 27/01 (3h):** **C — Aula 5 (Parte 1):** Listas ligadas simples (inserção, busca, remoção e liberação segura)
- [ ] **Qui 28/01 (3h):** **C — Aula 5 (Parte 2):** Listas duplamente ligadas + bateria prática de ponteiros e *heap*
- [ ] **Sex 29/01 (3h):** **C — Aula 6:** Pilhas e filas (com vetor e com lista) e suas aplicações práticas
- [ ] **Sáb 30/01 (até 2h):** **Sprint de Revisão #5:** debug de memória/ponteiros + implementar aplicação de Pilha/Fila sem consulta

### Semana 6 (01/02/2027 – 06/02/2027) — *Recursão, Árvores, Ordenação, Hash e Projeto*
- [ ] **Seg 01/02 (3h):** **C — Aula 7:** Recursão (pilha de chamadas na prática) e análise de complexidade (Big-O)
- [ ] **Ter 02/02 (3h):** **C — Aula 8:** Árvores binárias e árvores binárias de busca (BST: inserção, busca, percursos e remoção)
- [ ] **Qua 03/02 (3h):** **C — Aula 9:** Ordenação e busca: *Insertion Sort*, *Merge Sort*, *Quick Sort* e busca binária
- [ ] **Qui 04/02 (3h):** **C — Aula 10 (Parte 1):** Tabelas Hash (função hash e tratamento de colisões)
- [ ] **Sex 05/02 (3h):** **C — Aula 10 (Parte 2 — Projeto Final C):** Mini biblioteca modularizada de estruturas de dados em C (`.h` + `.c`, compilação limpa com `-Wall -Wextra -std=c99`)
- [ ] **Sáb 06/02 (até 2h):** **Sprint de Revisão #6 (Encerramento das Férias):** testes da biblioteca em C, revisão geral e atualização do portfólio

---

## 🎓 Pós-Férias — Fechamento do Semestre 1 (Volta às Aulas do 3º Período)

Ao concluir as 6 semanas acima, **3 das 5 disciplinas** do Semestre 1 estarão **100% encerradas** (30/50 aulas + 3 projetos no GitHub).

Para fechar o Semestre 1 no ritmo sustentável do período letivo (1h–2h/dia), restará apenas o par de maior sinergia do ciclo:
1. **`2_Matematica Discreta` (Aulas 2 a 10):** Álgebra booleana e portas lógicas → predicados → demonstrações → indução → conjuntos/relações → combinatória → aritmética modular → grafos I e II.
2. **`3_Arquitetura de Computadores` (Aulas 2 a 10):** Lógica digital (circuitos) → Von Neumann → ISA e Assembly (vendo seu código C virar Assembly!) → hierarquia de memória/cache → pipeline → E/S → desempenho.
