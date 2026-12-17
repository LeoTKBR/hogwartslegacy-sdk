#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlockingParametersAdjustable.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockingParametersAdjustableBlend
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FFlockingParametersAdjustableBlend& operator=(const FFlockingParametersAdjustableBlend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFlockingParametersAdjustable Start{}; // 0x0
        FFlockingParametersAdjustable End{}; // 0x5C
        float BlendTimeSeconds{}; // 0xB8
        float Age{}; // 0xBC

        // Functions.
    };


}
