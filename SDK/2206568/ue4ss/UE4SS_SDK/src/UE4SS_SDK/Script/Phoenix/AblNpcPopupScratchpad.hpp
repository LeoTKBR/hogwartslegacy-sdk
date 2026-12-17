#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcPopupScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x28

        // Functions.
    };


}
