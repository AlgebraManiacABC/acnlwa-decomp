#pragma once

#include <nn/types.h>
#include <nn/Result.h>

namespace nn { namespace fs {

Result MountSharedExtSaveData(const char* archiveName, bit32 id);

}} // namespace nn::fs
