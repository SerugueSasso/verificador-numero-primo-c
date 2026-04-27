# Verificador de Número Primo em C

Este programa em C verifica se um número inteiro informado pelo usuário é primo.

## Descrição do Problema

O programa deve:

* Receber um número inteiro **positivo e maior que zero**
* Verificar se ele é um **número primo**
* Exibir:

  * `"primo"` → se for primo
  * `"negativo"` → caso contrário

**Definição:**
Um número primo é aquele que possui exatamente dois divisores: **1 e ele mesmo**.

---

## Lógica da Solução

1. O usuário digita um número `a`
2. Se `a <= 1`, o número não é primo
3. O programa testa divisões de `2` até `a-1`
4. Se encontrar divisor → não é primo
5. Caso contrário → é primo

---

## Conceitos Utilizados

* Estrutura de repetição `for`
* Operador módulo `%`
* Lógica de números primos
* Condicionais `if`

---
