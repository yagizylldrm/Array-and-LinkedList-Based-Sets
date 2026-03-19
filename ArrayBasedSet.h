#ifndef ARRAYBASEDSET
#define ARRAYBASEDSET

#include "IntSet.h"

class ArrayBasedSet : public IntSet
{
private:
    static const int MAXSIZE = 12;
    int items[MAXSIZE];
    int itemCount;

public:
    ArrayBasedSet() : itemCount(0) {}

    int size() const override { return itemCount; }

    bool isEmpty() const override { return itemCount == 0; }

    bool isFull() const override { return itemCount == MAXSIZE; }

    bool add(int newEntry) override
    {
        if (isFull()) return false;
        if (contains(newEntry)) return false;

        items[itemCount] = newEntry;
        itemCount++;
        return true;
    }

    bool remove(int anEntry) override
    {
        for (int i = 0; i < itemCount; i++)
        {
            if (items[i] == anEntry)
            {
                items[i] = items[itemCount - 1];
                itemCount--;
                return true;
            }
        }
        return false;
    }

    void clear() override
    {
        // no need to make all memory 0, no one can read the array
        itemCount = 0;
    }

    bool contains(int anEntry) override
    {
        for (int i = 0; i < itemCount; i++)
        {
            if (items[i] == anEntry) return true;
        }
        return false;
    }

    std::string toString() const override
    {
        std::string newString = "";
        for (int i = 0; i < itemCount; i++)
        {
            newString += std::to_string(items[i]);
            newString += " ";
        }
        return newString;
    }
};

#endif /* ARRAYBASEDSET */
