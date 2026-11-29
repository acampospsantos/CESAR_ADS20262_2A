// Questão 22

#include <stdio.h>

// Definições das estruturas fornecidas no enunciado
typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

// Calcula e retorna a área do retângulo (largura * altura)
float area(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return largura * altura;
}

// Calcula e retorna o perímetro do retângulo (2 * (largura + altura))
float perimetro(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2.0f * (largura + altura);
}

// Retorna 1 se o ponto 'p' estiver dentro (ou nas bordas) do retângulo 'r', ou 0 caso contrário
int contemPonto(Retangulo r, Ponto p) {
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
        p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) {
        return 1;
    }
    return 0;
}

int main() {
    Retangulo r1, r2;
    Ponto p;

    // Leitura das coordenadas do retângulo r1
    printf("--- DADOS DO RETANGULO (r1) ---\n");
    printf("Vertice inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Vertice superior direito (x y):  ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    // Validação simples para garantir que o vértice superior direito está acima e à direita
    if (r1.sup_dir.x <= r1.inf_esq.x || r1.sup_dir.y <= r1.inf_esq.y) {
        printf("\nErro: O vertice superior direito deve ter coordenadas maiores que o inferior esquerdo!\n");
        return 1;
    }

    // Leitura das coordenadas do ponto p
    printf("\n--- DADOS DO PONTO (p) ---\n");
    printf("Coordenadas do ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    // Exibição da área, perímetro e verificação de pertinência do ponto
    printf("\n--- RESULTADOS PARA r1 ---\n");
    printf("Area:      %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p)) {
        printf("O ponto (%.2f, %.2f) ESTA dentro do retangulo.\n", p.x, p.y);
    } else {
        printf("O ponto (%.2f, %.2f) NAO esta dentro do retangulo.\n", p.x, p.y);
    }

    // Demonstração de cópia direta de estrutura aninhada com uma única atribuição
    r2 = r1;

    printf("\n--- COPIA DE ESTRUTURA (r2 = r1) ---\n");
    printf("r2.inf_esq = (%.2f, %.2f) | r2.sup_dir = (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    printf("Area de r2: %.2f | Perimetro de r2: %.2f\n", area(r2), perimetro(r2));

    return 0;
}