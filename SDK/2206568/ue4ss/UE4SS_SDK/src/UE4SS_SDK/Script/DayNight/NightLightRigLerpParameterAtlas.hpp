#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/LerpParameterAtlas.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNightLightRigLerpParameterAtlas
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FNightLightRigLerpParameterAtlas& operator=(const FNightLightRigLerpParameterAtlas& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLerpParameterAtlas LerpAtlas{}; // 0x0
        float LerpT{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
