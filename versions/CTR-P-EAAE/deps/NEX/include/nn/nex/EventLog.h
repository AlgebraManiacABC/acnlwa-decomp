#ifndef NN_NEX_EVENTLOG_H
#define NN_NEX_EVENTLOG_H

#include "nn/nex/Log.h"

namespace nn {
namespace nex {

class EventLog : public ::nn::nex::Log {
public:
    virtual ~EventLog();
    virtual void VF04();
};

}  // namespace nex
}  // namespace nn

#endif  // NN_NEX_EVENTLOG_H
