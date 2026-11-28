# Laboratorio 1 — Microprocesadores

Práctica introductoria en **C** para un target ARM Cortex-M4 configurado con CMSIS-Toolbox.

## Funcionalidad

- Establece, limpia y alterna bits de un entero con `bitSet`, `bitClear` y `bitToggle`.
- Calcula la longitud de una cadena con `stringLength`.
- Muestra los resultados desde `Project/main.c`.

## Contenido

- `Project/main.c`: ejemplos de uso.
- `Project/utilities.h`: funciones auxiliares.
- `Lab1 - Microprocesadores.pdf`: reporte de la práctica.
- Archivos `.csolution.yml` y `.cproject.yml`: configuración de CMSIS-Toolbox.

## Requisitos y compilación

Se requiere CMSIS-Toolbox 2.12 o compatible y ARM Compiler 6 (AC6).

```bash
csolution convert Lab1_Angel_24003664.csolution.yml
cbuild Lab1_Angel_24003664.csolution.yml -c Project.Debug+ARMCM4
```
