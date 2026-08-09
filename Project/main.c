#include "RTE_Components.h"
#include CMSIS_device_header
#include <stdio.h>
#include "utilities.h"

int main() {

    printf("Hola Mundo\r\n");

    uint32_t numero = 0;
    uint8_t texto[] = "Hola";

    bitSet(&numero, 3);
    printf("bitSet: %lu\r\n", numero);

    bitClear(&numero, 3);
    printf("bitClear: %lu\r\n", numero);

    bitToggle(&numero, 1);
    printf("bitToggle: %lu\r\n", numero);

    printf("Longitud: %u\r\n", stringLength(texto));

    for (;;) {
    }
}
