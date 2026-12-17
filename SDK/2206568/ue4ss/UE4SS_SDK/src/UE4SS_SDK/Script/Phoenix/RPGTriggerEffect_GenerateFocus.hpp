#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_GenerateFocus : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        float FocusAmount{}; // 0x40
        bool AmountIsFullFocusBars{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
