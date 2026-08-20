#pragma Otime
struct Color8 {};
struct Locus {
    void Draw(const Color8 &) __attribute__((noinline));
};
struct BodyActor {
    char pad[0x184];
    Locus *locus;
    void DrawLocus(const Color8 &) __attribute__((noinline,used));
};
void BodyActor::DrawLocus(const Color8 &color) {
    if (locus) locus->Draw(color);
}
