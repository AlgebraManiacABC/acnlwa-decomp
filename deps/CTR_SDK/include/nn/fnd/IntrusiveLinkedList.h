#ifndef NN_FND_INTRUSIVELINKEDLIST_H
#define NN_FND_INTRUSIVELINKEDLIST_H

#include "nn/util/util_NonCopyable.h"

namespace nn {
namespace fnd {

template <typename T0, typename T1>
class IntrusiveLinkedList {
public:
    class Item : private ::nn::util::ADLFireWall::NonCopyable<Item> {
    public:
    };
};
}  // namespace fnd
}  // namespace nn

#endif  // NN_FND_INTRUSIVELINKEDLIST_H
