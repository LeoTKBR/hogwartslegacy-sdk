#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlendDomainState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FBlendDomainState& operator=(const FBlendDomainState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> BlendDomains{}; // 0x0
        TMap<FName, FVector> Vectors{}; // 0x50
        TMap<FName, float> Scalars{}; // 0xA0
        bool bLowQuality{}; // 0xF0
        uint8 padding_1[0x7]{}; // 0xF1

        // Functions.
    };


}
