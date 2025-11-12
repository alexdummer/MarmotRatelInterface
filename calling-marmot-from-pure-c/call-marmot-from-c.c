#include "marmot-c-interface.h"

int main() {
    const char name[] = "LINEARELASTIC";
    double props[2];
    props[0] = 1.;
    props[1] = 2.;
    const int num_props = 2;

    MarmotHandle* handle = MarmotMaterialHypoElastic_create(name, props, num_props);

    MarmotMaterialHypoElastic_destroy(handle);


    return 0;
}
