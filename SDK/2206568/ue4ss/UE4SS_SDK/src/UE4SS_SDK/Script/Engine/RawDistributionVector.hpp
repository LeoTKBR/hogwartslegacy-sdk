#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistribution.hpp>

namespace WSDK
{
    class UDistributionVector;

    // Super Size: 0x20
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRawDistributionVector : public WSDK::FRawDistribution
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRawDistributionVector& operator=(const FRawDistributionVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinValue{}; // 0x20
        float MaxValue{}; // 0x24
        FVector MinValueVec{}; // 0x28
        FVector MaxValueVec{}; // 0x34
        UDistributionVector* Distribution{}; // 0x40

        // Functions.
    };


}
