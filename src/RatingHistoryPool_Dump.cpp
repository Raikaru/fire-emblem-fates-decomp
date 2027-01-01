#pragma Otime
// RatingHistoryPool::Dump
struct RatingHistoryPool {
    void *vtable;
    unsigned char padding[4];
    struct Node { void *vtable; Node *next; };
    Node *value;
    void Dump(void) const __attribute__((noinline,used));
};
void RatingHistoryPool::Dump(void) const {
    Node *value = this->value;
    while (value) value = value->next;
}
