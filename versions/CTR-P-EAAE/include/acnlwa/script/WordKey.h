#ifndef ACNLWA_SCRIPT_WORDKEY_H
#define ACNLWA_SCRIPT_WORDKEY_H

#include "acnlwa/script/WordFix.h"

namespace script {

template <unsigned int T0, typename T1>
class WordKey : public ::script::WordFix<T0> {
public:
    virtual ~WordKey();
    virtual void VF07();

	private:
	T1 key;
	uint unk_0x30;
};

template <unsigned int T0, typename T1>
void WordKey<T0, T1>::VF07()
{
	this->WordPtr::VF07();
	new (&this->unk_0x0c) helper(4, -1);
}

}  // namespace script

#endif  // ACNLWA_SCRIPT_WORDKEY_H
