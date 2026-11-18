#ifndef NN_BOSS_DATASTOREDOWNLOADACTION_H
#define NN_BOSS_DATASTOREDOWNLOADACTION_H

#include "nn/boss/TaskAction.h"

namespace nn {
namespace boss {

class DataStoreDownloadAction : public ::nn::boss::TaskAction {
public:
    virtual ~DataStoreDownloadAction();
    virtual void VF02();
};

}  // namespace boss
}  // namespace nn

#endif  // NN_BOSS_DATASTOREDOWNLOADACTION_H
