#pragma once
#ifdef __cplusplus
extern "C" {
#endif

typedef struct MarmotHandle MarmotHandle;


MarmotHandle* MarmotMaterialHypoElastic_create(const char* name, double* materialProperties, const int nMaterialProperties);

void MarmotMaterialHypoElastic_destroy(MarmotHandle* handle);


#ifdef __cplusplus
}
#endif
