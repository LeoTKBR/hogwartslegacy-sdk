#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionLookupTable.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVector4Distribution
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVector4Distribution& operator=(const FVector4Distribution& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDistributionLookupTable Table{}; // 0x0

        // Functions.
    };


}
