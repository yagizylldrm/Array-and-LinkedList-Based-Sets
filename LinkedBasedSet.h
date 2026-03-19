#ifndef LINKEDBASEDSET
#define LINKEDBASEDSET

#include "IntSet.h"
#include "Node.h"

class LinkedBasedSet : public IntSet
{
private:
    static const int MAXSIZE = 12;
    Node* head;

public:
    LinkedBasedSet() : head(nullptr) {}

    virtual ~LinkedBasedSet() { clear(); }

    virtual int size() const override
    {
        int s = 0;
        Node* walk = head;
        while (walk != nullptr)
        {
            walk = walk->next;
            s++;
        }
        return s;
    }

    virtual bool isEmpty() const override { return (size() == 0) ? true : false; }

    virtual bool isFull() const override { return (size() == MAXSIZE) ? true : false; }

    virtual bool add(int newEntry) override
    {
        if (isFull()) return false;
        if (contains(newEntry)) return false;

        if (head == nullptr)
        {
            head = new Node();
            head->data = newEntry;
            head->next = nullptr;
            return true;
        }

        Node* walk = head;
        while (walk->next != nullptr)
        {
            walk = walk->next;
        }

        walk->next = new Node();
        walk->next->data = newEntry;
        walk->next->next = nullptr;
        return true;
    }

    virtual bool remove(int anEntry) override
    {
        Node* walk = head;
        Node* prev = nullptr;

        while (walk != nullptr)
        {
            if (walk->data == anEntry)
            {
                if (prev == nullptr)
                {
                    head = walk->next;
                }
                else
                {
                    prev->next = walk->next;
                }

                delete walk;
                return true;
            }

            prev = walk;
            walk = walk->next;
        }

        return false;
    }

    virtual void clear() override
    {
        Node* cur = head;
        while (cur != nullptr)
        {
            Node* next = cur->next;
            delete cur;
            cur = next;
        }
        head = nullptr;
    }

    virtual bool contains(int anEntry) override
    {
        Node* walk = head;
        while (walk != nullptr)
        {
            if (walk->data == anEntry) { return true; }
            walk = walk->next;
        }
        return false;
    }

    virtual std::string toString() const override
    {
        std::string newString = "";
        Node* walk = head;
        while (walk != nullptr)
        {
            newString += std::to_string(walk->data);
            newString += " ";
            walk = walk->next;
        }
        return newString;
    }
};

#endif /* LINKEDBASEDSET */
