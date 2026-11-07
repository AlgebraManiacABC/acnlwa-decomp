#include "acnlwa/script/WordNumDigit.h"

namespace script {

void WordNumDigit::VF07()
{
	this->WordPtr::VF07();
	new (&unk_0x0c) helper(4, -1);
}

}  // namespace script
