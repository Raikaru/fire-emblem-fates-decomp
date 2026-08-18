#ifndef FATES_VARIABLE_MANAGER_H
#define FATES_VARIABLE_MANAGER_H

struct VariableManager {
    unsigned char pad[0xC];
    int *variables;

    void Set(int index, int value);
};

#endif
