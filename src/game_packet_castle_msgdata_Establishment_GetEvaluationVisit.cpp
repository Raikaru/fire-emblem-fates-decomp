#include "game_packet_castle_msgdata_Establishment.h"

extern const int g_EstablishmentEvaluationVisit;

int game::packet::castle::msgdata::Establishment::GetEvaluationVisit(void) const {
    return g_EstablishmentEvaluationVisit;
}
