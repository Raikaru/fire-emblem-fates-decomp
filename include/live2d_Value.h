#ifndef FATES_LIVE2D_VALUE_H
#define FATES_LIVE2D_VALUE_H

namespace live2d {

struct Value {
    int size(void);
    int toInt(int value);
    int isNull(void);
    int isError(void);
    int isStatic(void);
    double toDouble(double);
};

}  // namespace live2d

#endif
