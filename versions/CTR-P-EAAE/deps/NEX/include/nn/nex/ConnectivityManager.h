#ifndef NN_NEX_CONNECTIVITYMANAGER_H
#define NN_NEX_CONNECTIVITYMANAGER_H

#include "nn/nex/PseudoSingleton.h"

namespace nn {
namespace nex {

class ConnectivityManager : public ::nn::nex::PseudoSingleton {
public:
    virtual ~ConnectivityManager();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_CONNECTIVITYMANAGER_H
