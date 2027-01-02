#include "ProcLilith.h"
extern const char g_LilithMealVariant1Food1[],g_LilithMealVariant1Food2[],g_LilithMealVariant1Food4[],g_LilithMealVariant1Food6[],g_LilithMealVariant1Food7[];
extern const char g_LilithMealVariant0Food1[],g_LilithMealVariant0Food2[],g_LilithMealVariant0Food4[],g_LilithMealVariant0Food6[],g_LilithMealVariant0Food7[],g_LilithMealEmpty[];
const char *ProcLilith::GetFoodEffect(const castle::Food::Data *food) {
    if (food->variant==1) {
        switch(food->effectIndex) {
        case 1: return g_LilithMealVariant1Food1;
        case 2: return g_LilithMealVariant1Food2;
        case 4: return g_LilithMealVariant1Food4;
        case 6: return g_LilithMealVariant1Food6;
        case 7: return g_LilithMealVariant1Food7;
        }
    } else {
        switch(food->effectIndex) {
        case 1: return g_LilithMealVariant0Food1;
        case 2: return g_LilithMealVariant0Food2;
        case 4: return g_LilithMealVariant0Food4;
        case 6: return g_LilithMealVariant0Food6;
        case 7: return g_LilithMealVariant0Food7;
        }
    }
    return g_LilithMealEmpty;
}
