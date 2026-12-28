#ifndef NN_BOSS_NSADOWNLOADACTION_H
#define NN_BOSS_NSADOWNLOADACTION_H

#include "nn/boss/TaskAction.h"

namespace nn {
namespace boss {

class NsaDownloadAction : public ::nn::boss::TaskAction {
public:
    virtual ~NsaDownloadAction();
    virtual void VF02();
    virtual void VF03();
};

}  // namespace boss
}  // namespace nn

#endif  // NN_BOSS_NSADOWNLOADACTION_H
