#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistribution.hpp>

namespace WSDK
{
    class UDistributionFloat;

    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRawDistributionFloat : public WSDK::FRawDistribution
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRawDistributionFloat& operator=(const FRawDistributionFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinValue{}; // 0x20
        float MaxValue{}; // 0x24
        UDistributionFloat* Distribution{}; // 0x28

        // Functions.
    };


}
