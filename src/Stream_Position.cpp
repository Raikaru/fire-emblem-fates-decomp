struct Stream {
    unsigned char pad[0x10];
    unsigned int position;

    void Position(unsigned int position);
};

__attribute__((used)) void Stream::Position(unsigned int position) {
    this->position = position;
}
