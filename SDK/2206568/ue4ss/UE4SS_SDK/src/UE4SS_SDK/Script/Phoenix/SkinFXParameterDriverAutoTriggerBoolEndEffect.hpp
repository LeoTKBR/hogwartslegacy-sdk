#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriverEndEffect.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterDriverAutoTriggerBoolEndEffect : public WSDK::USkinFXParameterDriverEndEffect
    {
    public:
        // Properties.
        UFXAutoTriggerBool* AutoTriggerBool{}; // 0x28
        ESkinFXEffectEndStyle EndStyle{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
