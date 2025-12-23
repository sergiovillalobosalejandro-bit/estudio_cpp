lista=[-1,-2,-3,-19,17,-4,-5,-6,-789,-8,-9,8]

for i in range (len(lista)-1):
    for j in range(len(lista)-i-1):
        if lista[j] < lista[j+1]:
            lista[j], lista[j+1] = lista[j+1] , lista[j]

print(lista)