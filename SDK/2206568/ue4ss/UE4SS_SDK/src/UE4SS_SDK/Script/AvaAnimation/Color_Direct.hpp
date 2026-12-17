#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ColorProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UColor_Direct : public WSDK::UColorProvider
    {
    public:
        // Properties.
        FLinearColor Value{}; // 0x28

        // Functions.
    };


}
