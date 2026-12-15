# Implementación del algoritmo FCFS

## Descripción

En este repositorio se desarrolla la implementación del algoritmo de planificación FCFS mediante el lenguaje C.

Su funcionamiento se basa en atender los procesos según su orden de llegada y ejecutarlos de manera secuencial sin interrumpir ninguno de ellos.

## Características

- Ingreso de hasta 10 procesos.
- Registro del identificador, tiempo de llegada y ráfaga de CPU.
- Cálculo del tiempo de inicio y finalización.
- Cálculo del tiempo de retorno, espera y respuesta.
- Representación del diagrama de Gantt.
- Cálculo de los promedios de las métricas.

## Requisitos

- Sistema operativo Windows o Linux.
- Compilador GCC.
- Terminal (PowerShell o Bash).

## Compilación y ejecución

Para poder compilar el programa se utiliza el siguiente comando:

**Windows:**

```powershell
gcc -Wall -Wextra -std=c11 fcfs.c -o fcfs.exe
```

Y para ejecutar el programa:

```powershell
.\fcfs.exe
```

**Linux:**

```bash
gcc -Wall -Wextra -std=c11 fcfs.c -o fcfs
```

```bash
./fcfs
```

## Métricas utilizadas

| Métrica | Descripción |
|---|---|
| TF | Tiempo de finalización. |
| TR | Tiempo de retorno. |
| TE | Tiempo de espera. |
| TResp | Tiempo de respuesta. |

## Resultados en la terminal

# Verificación del algoritmo FCFS

## 1. Ejemplo modelo

### Datos de entrada

| Proceso | Identificador | TL | R |
|---|---:|---:|---:|
| P1 | 1 | 0 | 7 |
| P2 | 2 | 2 | 4 |
| P3 | 3 | 4 | 1 |
| P4 | 4 | 5 | 4 |

### Diagrama de Gantt

```text
P1[0-7] P2[7-11] P3[11-12] P4[12-16]
```

### Resultados obtenidos

| Proceso | TL | R | TF | TR | TE | TResp |
|---|---:|---:|---:|---:|---:|---:|
| P1 | 0 | 7 | 7 | 7 | 0 | 0 |
| P2 | 2 | 4 | 11 | 9 | 5 | 5 |
| P3 | 4 | 1 | 12 | 8 | 7 | 7 |
| P4 | 5 | 4 | 16 | 11 | 7 | 7 |

### Promedios

- Retorno promedio: **8.75**
- Espera promedio: **4.75**
- Respuesta promedio: **4.75**

---

## 2. Ejemplo propio

### Datos de entrada

| Proceso | Identificador | TL | R |
|---|---:|---:|---:|
| P1 | 1 | 0 | 4 |
| P2 | 2 | 1 | 3 |
| P3 | 3 | 3 | 2 |
| P4 | 4 | 6 | 5 |
| P5 | 5 | 8 | 1 |

### Diagrama de Gantt

```text
P1[0-4] P2[4-7] P3[7-9] P4[9-14] P5[14-15]
```

### Resultados obtenidos

| Proceso | TL | R | TF | TR | TE | TResp |
|---|---:|---:|---:|---:|---:|---:|
| P1 | 0 | 4 | 4 | 4 | 0 | 0 |
| P2 | 1 | 3 | 7 | 6 | 3 | 3 |
| P3 | 3 | 2 | 9 | 6 | 4 | 4 |
| P4 | 6 | 5 | 14 | 8 | 3 | 3 |
| P5 | 8 | 1 | 15 | 7 | 6 | 6 |

### Promedios

- Retorno promedio: **6.20**
- Espera promedio: **3.20**
- Respuesta promedio: **3.20**

---

## 3. Ejemplo comparativo común

### Datos de entrada

| Proceso | Identificador | TL | R |
|---|---:|---:|---:|
| P1 | 1 | 0 | 6 |
| P2 | 2 | 2 | 2 |
| P3 | 3 | 3 | 8 |
| P4 | 4 | 5 | 3 |
| P5 | 5 | 7 | 4 |

### Diagrama de Gantt

```text
P1[0-6] P2[6-8] P3[8-16] P4[16-19] P5[19-23]
```

### Resultados obtenidos

| Proceso | TL | R | TF | TR | TE | TResp |
|---|---:|---:|---:|---:|---:|---:|
| P1 | 0 | 6 | 6 | 6 | 0 | 0 |
| P2 | 2 | 2 | 8 | 6 | 4 | 4 |
| P3 | 3 | 8 | 16 | 13 | 5 | 5 |
| P4 | 5 | 3 | 19 | 14 | 11 | 11 |
| P5 | 7 | 4 | 23 | 16 | 12 | 12 |

### Promedios

- Retorno promedio: **11.00**
- Espera promedio: **6.40**
- Respuesta promedio: **6.40**

## Organización del repositorio

- `fcfs.c`: código fuente del algoritmo FCFS.
- `README.md`: documentación del proyecto.
- `.gitignore`: archivos excluidos del repositorio.
- `pruebas/`: resultados de los casos de prueba.

## Conclusión

La implementación de este algoritmo sirvió para aprender sobre la planificación de procesos y además a obtener sus métricas correspondientes tanto de manera analítica como mediante el uso del lenguaje C tanto en Windows como Linux.