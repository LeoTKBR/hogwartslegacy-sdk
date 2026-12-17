#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMercunaWorldData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMercunaWorldData& operator=(const FMercunaWorldData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MapPath{}; // 0x0
        FVector Position{}; // 0x10
        uint16 Yaw{}; // 0x1C
        uint8 padding_1[0x2]{}; // 0x1E

        // Functions.
    };


}
