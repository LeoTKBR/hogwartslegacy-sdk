#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithOptionsBase.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithTessellationOptions.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithCommonTessellationOptions : public WSDK::UDatasmithOptionsBase
    {
    public:
        // Properties.
        FDatasmithTessellationOptions OPTIONS{}; // 0x28

        // Functions.
    };


}
