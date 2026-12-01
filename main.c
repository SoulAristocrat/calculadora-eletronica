// Calculadora Eletronica SIMPLES

#include <stdio.h>
#include <math.h>
#include <string.h>

// Protótipos das funções
void moduloAssociacoes();
void moduloFontes();
void moduloTemporizacao();
void moduloDigital();
void moduloCA();
void moduloBases();

void decimalParaBinario(int n);
void decimalParaHex(int n);

int main()
{
    int opcao;

    do
    {
        // Menu principal
        printf("\nSUITE DE CALCULADORAS TECNICAS\n");
        printf("=====================================\n");
        printf("1 - Modulo de Associacoes\n");
        printf("2 - Modulo de Fontes\n");
        printf("3 - Modulo de Temporizacao\n");
        printf("4 - Modulo Digital\n");
        printf("5 - Modulo de C.A.\n");
        printf("6 - Modulo de Bases\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao)
        {
            case 1:
                moduloAssociacoes();
                break;

            case 2:
                moduloFontes();
                break;

            case 3:
                moduloTemporizacao();
                break;

            case 4:
                moduloDigital();
                break;

            case 5:
                moduloCA();
                break;

            case 6:
                moduloBases();
                break;

            case 0:
                printf("TERMINANDO...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}

// ================= MODULO ASSOCIACOES =================

void moduloAssociacoes()
{
    int n, tipo, i;
    double valor, resultado = 0;

    printf("\n--- MODULO DE ASSOCIACOES ---\n");
    printf("1 - Serie\n");
    printf("2 - Paralelo\n");
    printf("Escolha: ");
    scanf("%d", &tipo);

    printf("Quantidade de componentes: ");
    scanf("%d", &n);

    if(tipo == 1)
    {
        resultado = 0;

        for(i = 1; i <= n; i++)
        {
            printf("Valor do componente %d: ", i);
            scanf("%lf", &valor);

            resultado += valor;
        }

        printf("Resultado equivalente = %.2lf\n", resultado);
    }
    else
    {
        resultado = 0;

        for(i = 1; i <= n; i++)
        {
            printf("Valor do componente %d: ", i);
            scanf("%lf", &valor);

            resultado += (1.0 / valor);
        }

        resultado = 1.0 / resultado;

        printf("Resultado equivalente = %.2lf\n", resultado);
    }
}

// ================= MODULO FONTES =================

void moduloFontes()
{
    int tipo;
    double vp, freq, c, carga;
    double vdc, ripple;

    printf("\n--- MODULO DE FONTES ---\n");

    printf("1 - Meia onda\n");
    printf("2 - Onda completa (ponte retificadora)\n");
    printf("Escolha: ");
    scanf("%d", &tipo);

    printf("Tensao de pico (Vp): ");
    scanf("%lf", &vp);

    printf("Frequencia da rede (Hz): ");
    scanf("%lf", &freq);

    printf("Capacitor do filtro (F): ");
    scanf("%lf", &c);

    printf("Resistencia da carga (Ohms): ");
    scanf("%lf", &carga);

    if(tipo == 1)
    {
        // Meia onda
        vdc = vp * 0.45;

        ripple = vdc / (freq * c * carga);

        printf("\nTipo: Meia onda\n");
    }
    else
    {
        // Onda completa
        vdc = vp * 0.9;

        ripple = vdc / ((2 * freq) * c * carga);

        printf("\nTipo: Onda completa\n");
    }

    printf("Tensao DC aproximada = %.2lf V\n", vdc);
    printf("Ripple aproximado = %.2lf V\n", ripple);
}

// ================= MODULO TEMPORIZACAO =================

void moduloTemporizacao()
{
    double r1, r2, c;
    double frequencia, duty;

    printf("\n--- MODULO DE TEMPORIZACAO ---\n");

    printf("R1 (Ohms): ");
    scanf("%lf", &r1);

    printf("R2 (Ohms): ");
    scanf("%lf", &r2);

    printf("Capacitor C (F): ");
    scanf("%lf", &c);

    // Fórmula aproximada astável
    frequencia = 1.44 / ((r1 + 2 * r2) * c);

    duty = ((r1 + r2) / (r1 + 2 * r2)) * 100;

    printf("\nFrequencia = %.2lf Hz\n", frequencia);
    printf("Duty Cycle = %.2lf %%\n", duty);
}

// ================= MODULO DIGITAL =================

void moduloDigital()
{
    int a, b;

    printf("\n--- MODULO DIGITAL ---\n");

    printf("Entrada A (0 ou 1): ");
    scanf("%d", &a);

    printf("Entrada B (0 ou 1): ");
    scanf("%d", &b);

    printf("\nAND = %d\n", a && b);
    printf("OR  = %d\n", a || b);
    printf("XOR = %d\n", (a + b) % 2);

    printf("\nTABELA VERDADE AND\n");
    printf("A B | S\n");
    printf("0 0 | 0\n");
    printf("0 1 | 0\n");
    printf("1 0 | 0\n");
    printf("1 1 | 1\n");
}

// ================= MODULO C.A. =================

void moduloCA()
{
    double r, l, c, f;
    double xl, xc, z;

    printf("\n--- MODULO DE C.A. ---\n");

    printf("Resistencia R (Ohms): ");
    scanf("%lf", &r);

    printf("Indutancia L (H): ");
    scanf("%lf", &l);

    printf("Capacitancia C (F): ");
    scanf("%lf", &c);

    printf("Frequencia (Hz): ");
    scanf("%lf", &f);

    xl = 2 * M_PI * f * l;

    xc = 1 / (2 * M_PI * f * c);

    z = sqrt((r * r) + ((xl - xc) * (xl - xc)));

    printf("\nReatancia Indutiva XL = %.2lf Ohms\n", xl);
    printf("Reatancia Capacitiva XC = %.2lf Ohms\n", xc);
    printf("Impedancia Z = %.2lf Ohms\n", z);
}

// ================= MODULO BASES =================

void moduloBases()
{
    int numero;

    printf("\n--- MODULO DE BASES ---\n");

    printf("Digite um numero decimal: ");
    scanf("%d", &numero);

    printf("Binario: ");
    decimalParaBinario(numero);

    printf("\nHexadecimal: ");
    decimalParaHex(numero);

    printf("\n");
}

// ================= DECIMAL PARA BINARIO =================

void decimalParaBinario(int n)
{
    int binario[32];
    int i = 0, j;

    if(n == 0)
    {
        printf("0");
        return;
    }

    while(n > 0)
    {
        binario[i] = n % 2;
        n = n / 2;
        i++;
    }

    for(j = i - 1; j >= 0; j--)
    {
        printf("%d", binario[j]);
    }
}

// ================= DECIMAL PARA HEX =================

void decimalParaHex(int n)
{
    char tabela[] = "0123456789ABCDEF";
    char hex[32];
    int i = 0, resto, j;

    if(n == 0)
    {
        printf("0");
        return;
    }

    while(n > 0)
    {
        resto = n % 16;
        hex[i] = tabela[resto];
        n = n / 16;
        i++;
    }

    for(j = i - 1; j >= 0; j--)
    {
        printf("%c", hex[j]);
    }
}

