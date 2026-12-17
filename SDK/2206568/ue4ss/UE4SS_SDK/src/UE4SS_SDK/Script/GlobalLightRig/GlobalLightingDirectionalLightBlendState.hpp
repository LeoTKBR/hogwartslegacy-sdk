#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGlobalLightingDirectionalLightBlendState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FGlobalLightingDirectionalLightBlendState& operator=(const FGlobalLightingDirectionalLightBlendState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightParameters Parameters{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xDC
        FQuat Rotation{}; // 0xE0

        // Functions.
    };


}
