#ifndef NN_CRYPTO_SHA256CONTEXT_H
#define NN_CRYPTO_SHA256CONTEXT_H

#include "nn/crypto/ShaBlock512BitContext.h"

namespace nn {
namespace crypto {

class Sha256Context : public ::nn::crypto::ShaBlock512BitContext {
public:
    virtual void VF00();
    virtual void VF01();
    virtual void VF02();
    virtual void VF03();
    virtual void VF04();
    virtual ~Sha256Context();
    virtual void VF07();
    virtual void VF08();
};

}  // namespace crypto
}  // namespace nn

#endif  // NN_CRYPTO_SHA256CONTEXT_H
