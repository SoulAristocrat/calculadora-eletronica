# Suíte de Calculadoras Técnicas (C)

Aplicação de linha de comando (CLI) desenvolvida em **linguagem C** durante o 1º semestre da graduação, voltada para cálculos essenciais de eletrônica analógica, eletrônica digital e conversão de sistemas numéricos.

## Funcionalidades

O sistema é organizado em 6 módulos independentes acessados por um menu interativo:

1. **Módulo de Associações:** Cálculo de resistência/impedância equivalente em configurações **Série** e **Paralelo** para $N$ componentes.
2. **Módulo de Fontes:** Estimativa de tensão contínua ($V_{DC}$) e tensão de *ripple* para retificadores de **meia onda** e **onda completa** (ponte retificadora) com filtro capacitivo.
3. **Módulo de Temporização:** Cálculo aproximado de **frequência (Hz)** e **Duty Cycle (%)** para circuitos osciladores astáveis (ex: CI 555) a partir de $R_1$, $R_2$ e $C$.
4. **Módulo Digital:** Simulação de portas lógicas (**AND**, **OR**, **XOR**) a partir de duas entradas binárias e exibição da tabela verdade da porta AND.
5. **Módulo de Corrente Alternada (C.A.):** Cálculo de **reatância indutiva ($X_L$)**, **reatância capacitiva ($X_C$)** e **impedância total ($Z$)** de circuitos RLC.
6. **Módulo de Bases Numéricas:** Conversão manual de números **decimais** para **binário** e **hexadecimal** utilizando algoritmos de divisões sucessivas e vetores.

## Conceitos e Tecnologias Aplicados

- **Linguagem C** (bibliotecas padrão `<stdio.h>` e `<math.h>`)
- Programação estruturada e modularização com protótipos de funções
- Estruturas de controle de fluxo (`do-while`, `switch-case`, `for`)
- Manipulação de vetores (`int` e `char`) para conversão algorítmica de bases

## Como compilar e executar

Certifique-se de ter um compilador C instalado (como o **GCC**).

1. Clone este repositório:
   ```bash
   git clone [https://github.com/SEU-USUARIO/calculadora-eletronica-c.git](https://github.com/SEU-USUARIO/calculadora-eletronica-c.git)
   cd calculadora-eletronica-c
