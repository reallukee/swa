//
// --------
// SWA
// libswa16
// 2.0
// --------
//  Stupid Wild Architecture
//  main.c
//
//  https://github.com/reallukee/swa
//

#include "libswa16int.h"

int main(int argc, const char* argv[])
{
    printf("%s\n", LIBSWA16_ID);

    swa16_mac_t* mac = NULL;
    swa16_prgm_t* prgm = NULL;

    if (argc < 2)
    {
        goto error;
    }

    mac = swa16_mac_alloc();

    if (mac == NULL)
    {
        goto error;
    }

    if (!swa16_mac_init(mac))
    {
        goto error;
    }

    prgm = swa16_prgm_alloc();

    if (prgm == NULL)
    {
        goto error;
    }

    if (!swa16_prgm_init(prgm))
    {
        goto error;
    }

    const char* program_path = argv[1];

    if (!swa16_prgm_load(program_path, prgm, mac))
    {
        goto error;
    }

    swa16_isa_sign_t sign = swa16_mac_run(mac, prgm);

    const swa16_cpu_t* cpu = swa16_mac_get_cpu(mac);

    printf("\n");

    swa16_cpu_flgs_print(cpu);
    swa16_cpu_pc_print  (cpu);
    swa16_cpu_regs_print(cpu);

    swa16_prgm_free(prgm);
    swa16_mac_free(mac);

    return 0;

error:

    if (prgm != NULL)
    {
        swa16_prgm_free(prgm);
    }

    if (mac != NULL)
    {
        swa16_mac_free(mac);
    }

    return 1;
}
