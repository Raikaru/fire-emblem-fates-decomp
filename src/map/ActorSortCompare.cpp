namespace map {

struct Actor {
    unsigned char pad[0x14];
    float position[2];
};

int ActorSortCompare(Actor *a, Actor *b, void *);
}

namespace map {
__attribute__((used))
int ActorSortCompare(Actor *a, Actor *b, void *) {
    return a->position[0] > b->position[0] ? 1 : 0;
}
}
