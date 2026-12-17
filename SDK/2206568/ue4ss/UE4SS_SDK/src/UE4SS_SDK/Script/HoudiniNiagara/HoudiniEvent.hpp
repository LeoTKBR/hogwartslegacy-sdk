#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHoudiniEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FHoudiniEvent& operator=(const FHoudiniEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FVector normal{}; // 0xC
        float Impulse{}; // 0x18
        FVector Velocity{}; // 0x1C
        int32 POINTID{}; // 0x28
        float Time{}; // 0x2C
        float LIFE{}; // 0x30
        FLinearColor Color{}; // 0x34
        int32 Type{}; // 0x44

        // Functions.
    };


}
