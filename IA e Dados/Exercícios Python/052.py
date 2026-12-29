'''
Leia 5 notas, armazene em lista e calcule média, maior e menor.
Critério de conclusão: Use funções nativas depois de fazer pelo menos uma versão manual.
Desafio extra: Ordene a lista sem perder a versão original.
'''

listaNotas = []
listaOrdenada = []
maior = None
menor = None
somaNotas = float(0)

for x in range(0, 5, 1):
    nota = float(input(f"\nInforme a {x+1}º nota: "))

    if (x == 0):
        maior = menor = nota

    if (nota > maior):
        maior = nota

    if (nota < menor):
        menor = nota

    somaNotas += nota

    listaNotas.append(nota)
    listaOrdenada.append(nota)

media = float(somaNotas / len(listaNotas))

listaOrdenada.sort(reverse=False)

print(f"\nNotas: {[f"{x:.2f}" for x in listaNotas]}")
print(f"Notas ordenadas: {[f"{y:.2f}" for y in listaOrdenada]}")
print(f"Maior nota: {maior:.2f}")
print(f"Menor nota: {menor:.2f}")
print(f"\nMédia final: {media:.2f}\n")