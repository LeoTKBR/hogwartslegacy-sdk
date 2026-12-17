#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriverMod.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterDriverAutoFXBoolMod : public WSDK::USkinFXParameterDriverMod
    {
    public:
        // Properties.
        UFXAutoTriggerBool* AutoTriggerBool{}; // 0x30
        float ModIfFalse{}; // 0x38
        float ModIfTrue{}; // 0x3C

        // Functions.
    };


}
