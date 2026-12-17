#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBaseCreateFromSelectedTargetType : int32
    {
        NewAsset,
        FirstInputAsset,
        LastInputAsset,
    };
}
