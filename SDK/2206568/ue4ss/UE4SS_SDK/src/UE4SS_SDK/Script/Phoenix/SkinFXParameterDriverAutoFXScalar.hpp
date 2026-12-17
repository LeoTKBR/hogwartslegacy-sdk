#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RemapScalarRange.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriver.hpp>

namespace WSDK
{
    class UFXAutoTriggerScalar;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterDriverAutoFXScalar : public WSDK::USkinFXParameterDriver
    {
    public:
        // Properties.
        FSkinFXMaterialScalarProperty Parameter{}; // 0x28
        UFXAutoTriggerScalar* AutoTriggerScalar{}; // 0x30
        FRemapScalarRange RemapScalarRange{}; // 0x38
        bool bUseRemapScalarRange{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
