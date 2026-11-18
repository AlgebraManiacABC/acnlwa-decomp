#ifndef NN_BOSS_TASKACTION_H
#define NN_BOSS_TASKACTION_H

#include "nn/boss/TaskActionBase.h"

namespace nn {
namespace boss {

class TaskAction : public ::nn::boss::TaskActionBase {
public:
    virtual ~TaskAction();
    virtual void VF02();
};

}  // namespace boss
}  // namespace nn

#endif  // NN_BOSS_TASKACTION_H
