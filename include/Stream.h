#ifndef FATES_STREAM_H
#define FATES_STREAM_H

struct Stream {
    unsigned char pad00[0x10];
    unsigned int m_position;  // 0x10

    void Skip(unsigned int count);
    void ReadBlock(void *, unsigned int) __attribute__((noinline));
    void WriteByte(unsigned char byte);
    void WriteLong(unsigned int value);
    void WriteLongLong(unsigned long long value);
    void WriteBlock(const void* data, unsigned int size);
    void WriteShort(unsigned short);
    void WriteString(const char *);
    unsigned char ReadByte(void);
    unsigned int ReadLong(void);
    void Position(unsigned int position);
};

#endif
