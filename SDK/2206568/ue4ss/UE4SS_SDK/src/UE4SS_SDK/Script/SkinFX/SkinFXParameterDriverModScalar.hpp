#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialScalarProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriverMod.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterDriverModScalar : public WSDK::USkinFXParameterDriverMod
    {
    public:
        // Properties.
        FSkinFXMaterialScalarProperty ModByParameter{}; // 0x30
        float DefaultValue{}; // 0x38
        bool bUseDefaultValue{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
