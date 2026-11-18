#ifndef NN_NEX_DATASTOREPERMISSION_H
#define NN_NEX_DATASTOREPERMISSION_H

#include "nn/nex/_DDL_DataStorePermission.h"

namespace nn {
namespace nex {

class DataStorePermission : public ::nn::nex::_DDL_DataStorePermission {
public:
    virtual ~DataStorePermission();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_DATASTOREPERMISSION_H
