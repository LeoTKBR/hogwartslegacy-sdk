#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriver.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterDriverAutoFXBool : public WSDK::USkinFXParameterDriver
    {
    public:
        // Properties.
        FSkinFXMaterialScalarProperty Parameter{}; // 0x28
        UFXAutoTriggerBool* AutoTriggerBool{}; // 0x30
        float ValueIfFalse{}; // 0x38
        float ValueIfTrue{}; // 0x3C

        // Functions.
    };


}
