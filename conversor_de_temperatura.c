#include <stdio.h>

float celsiusParaFahrenheit(float c) {
    return (c * 9.0 / 5.0) + 32;
}

float fahrenheitParaCelsius(float f) {
    return (f - 32) * 5.0 / 9.0;
}

float celsiusParaKelvin(float c) {
    return c + 273.15;
}

float kelvinParaCelsius(float k) {
    return k - 273.15;
}

int main() {
    int opcao;
    float valor, resultado;

    do {
        printf("\n=== CONVERSOR DE TEMPERATURAS ===\n");
        printf("1 - Celsius para Fahrenheit\n");
        printf("2 - Fahrenheit para Celsius\n");
        printf("3 - Celsius para Kelvin\n");
        printf("4 - Kelvin para Celsius\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao >= 1 && opcao <= 4) {
            printf("Digite o valor da temperatura: ");
            scanf("%f", &valor);
        }

        switch (opcao) {
            case 1:
                resultado = celsiusParaFahrenheit(valor);
                printf("Resultado: %.2f F\n", resultado);
                break;
            case 2:
                resultado = fahrenheitParaCelsius(valor);
                printf("Resultado: %.2f C\n", resultado);
                break;
            case 3:
                resultado = celsiusParaKelvin(valor);
                printf("Resultado: %.2f K\n", resultado);
                break;
            case 4:
                resultado = kelvinParaCelsius(valor);
                printf("Resultado: %.2f C\n", resultado);
                break;
            case 0:
                printf("Saindo do programa...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
