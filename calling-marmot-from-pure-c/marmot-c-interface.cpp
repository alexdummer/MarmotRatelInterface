#include "marmot-c-interface.h"
#include "Marmot/MarmotMaterialHypoElastic.h"
#include "Marmot/Marmot.h"
#include <string>

using namespace MarmotLibrary;

struct MarmotHandle {
    // Dummy struct to represent a handle to Marmot objects
    MarmotMaterialHypoElastic* material;
};


extern "C" {
MarmotHandle* MarmotMaterialHypoElastic_create(const char* name, double* materialProperties, const int nMaterialProperties) {
    
    

    const int matCode = MarmotMaterialFactory::getMaterialCodeFromName(std::string(name));
    
    MarmotMaterialHypoElastic* material = dynamic_cast<MarmotMaterialHypoElastic*>( MarmotMaterialFactory::createMaterial(matCode, materialProperties, nMaterialProperties, 0)); 
    // create dummy handle to suppress unused variable warning
     
    auto dummyHandle = new MarmotHandle();
    dummyHandle->material = material;
    return dummyHandle;
}
void MarmotMaterialHypoElastic_destroy(MarmotHandle* handle) {
    delete handle->material;
    delete handle;
}
}
