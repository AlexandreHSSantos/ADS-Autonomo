# Contexto do Estudante e Diretrizes para Agentes de IA (`GEMINI.md`)

> **Última atualização:** Novembro de 2026  
> **Repositório:** `ADS-Autonomo` (`https://github.com/AlexandreHSSantos/ADS-Autonomo`)  
> **Autor:** Alexandre Henrique Souza Santos (Alex) — 18 anos, Trindade/Goiânia (GO)

Este arquivo fornece contexto persistente para o **Antigravity / Gemini** sobre quem é o Alex, a estrutura pedagógica deste Curso Autônomo de ADS, o ponto exato de parada em cada disciplina e as regras de condução didática e evolução documental.

---

## 1. Perfil do Estudante e Contexto Geral

* **Formação principal:** Graduando no **2º período de Ciência da Computação** (noturno) na **UniALFA** (Goiânia - GO), iniciado em 2026/1. Concilia graduação presencial, trabalho de meio período e estudos práticos diários.
* **Propósito deste repositório:** Executar uma trilha autônoma de **Análise e Desenvolvimento de Sistemas (5 semestres, ~580h)** apoiada em bibliografia aberta (USP, UFMG, UFRGS, IFSP) — conforme o plano `Curso Autônomo de ADS Plano de Estudos - Projeto Geral.pdf` na raiz — para somar prática de engenharia e mercado à base matemática e teórica de Ciência da Computação.
* **Projetos paralelos ativos:**
  * **BioHub-LAB (UniALFA):** Gerente de Execução e Dev Front-end em equipe de 8 alunos atendendo a Liga Acadêmica de Biotecnologia (HTML5 semântico, WAI-ARIA, CSS3 puro, Vanilla JS, Flask serverless na Vercel, Firebase Auth JWT e Supabase PostgreSQL/Storage).
  * **To Do Focus (`To-do-List`):** Aplicação SPA de tarefas + Pomodoro (HTML5, CSS Grid, Vanilla JS, Web Audio API) em evolução para Full-Stack com Python Flask + Supabase.

---

## 2. Estado Atual deste Repositório (`ADS-Autonomo` — Semestre 1)

O Semestre 1 foi iniciado em outubro de 2026 e encontra-se em **pausa estratégica temporária** devido às provas e entregas finais do 2º período na UniALFA. Ponto exato em cada frente:

1. **`1_Estrutura de Dados em C/`:**
   * Concluídas `Aula01.c` / `Aula01_Treino.c` (`sizeof`, tipos, operadores, protótipos, `static`, escopo e passagem por valor) e `aula02.c` (endereços `&`, `%p` com `(void *)`, ponteiros com `NULL`, `trocar_valores` e múltiplos retornos em `dividir_com_resto`).
   * *Próximo passo na retomada:* Aritmética de ponteiros, relação vetores/ponteiros, matrizes e `struct` aprofundadas.
2. **`2_Matematica Discreta/`:**
   * Concluída `Aula01.c` (conectivos lógicos em C, implicação, bicondicional, tabela-verdade e prova computacional da 1ª Lei de De Morgan).
   * *Próximo passo na retomada:* 2ª Lei de De Morgan, contrapositiva, equivalências lógicas adicionais, álgebra booleana e portas lógicas.
3. **`3_Arquitetura de Computadores/`:**
   * Concluídas `aula01.c` e `aula01_Treino.c` (extração de bits, bases decimal/hex/binária, complemento de dois em `int8_t`, *overflow* `127 + 1 = -128` e imprecisão IEEE 754 em `0.1f + 0.2f`).
   * *Próximo passo na retomada:* Operações *bitwise* aplicadas (máscaras), *endianness* e organização de memória/registradores.
4. **`4_POO em Java/`:**
   * Concluídas `aula01.java` e `aula01_treino.java` (variáveis primitivas e `String`, truncamento na divisão inteira vs *cast* `(double)`, métodos estáticos e laços; obs.: em `aula01.java` linha 88 o `while (contador >= 3)` encerra após 1 iteração — bom detalhe caso queira revisar contagem regressiva até 0/1).
   * *Próximo passo na retomada:* Transição de métodos estáticos para criação de classes, atributos, construtores, objetos e encapsulamento.
5. **`5_Sistemas de Informação e Bancos de Dados/`:**
   * Em andamento em `aula01.c`: já implementadas as `struct` (`Produto`, `RegistroVenda`), validação de regras de negócio (`processar_venda`) e relatório gerencial (`gerar_relatorio_gerencial`), parando exatamente na **linha 126 (`//4. PERSISTÊNCIA EM ARQUIVO`)** — falta implementar a gravação em disco (`fopen`/`fprintf`/`fclose`) e a função `main` de teste.

---

## 3. Diretrizes Pedagógicas e Técnicas para o Agente

1. **Rigor conceitual + prática guiada (sem "código no escuro"):**
   * Todas as aulas deste repositório seguem um estilo altamente comentado e experimental, explicando *como a máquina funciona por baixo do capô* (bytes, bits, ponteiros, pilha de chamadas, bytecode).
   * Nunca gere aulas ou resoluções mudas: explique o conceito, proponha que o Alex digite/implemente ou construa em etapas verificáveis, conectando C, Java e Python quando fizer sentido.
2. **Padrões de compilação e código:**
   * Em **C**, utilize padrão C99+ com flags rigorosas de diagnóstico (`gcc -Wall -Wextra -std=c99`), inicialização explícita de ponteiros (`NULL`), *cast* `(void *)` para `%p` e checagens defensivas.
   * Em **Java**, enfatize clareza de tipos, convenções `camelCase` / `PascalCase` e compreensão do papel do `javac` (bytecode) e da JVM.
   * Mantenha executáveis compilados (`.exe`, `.class`) fora do versionamento no `.gitignore` sempre que novos arquivos forem criados.

---

## 4. Protocolo de Atualização Evolutiva

* Conforme o Alex retomar o Semestre 1, concluir aulas/módulos ou avançar para os Semestres 2 a 5, **atualize tanto este `GEMINI.md` quanto o `README.md`** na raiz do repositório, mantendo o mapeamento de pastas, o quadro de qualificações e a data de referência sempre fiéis ao código real presente no projeto.
