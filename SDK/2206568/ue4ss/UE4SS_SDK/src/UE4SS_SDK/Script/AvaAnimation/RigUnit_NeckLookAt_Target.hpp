#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_NeckLookAt_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FRigUnit_NeckLookAt_Target& operator=(const FRigUnit_NeckLookAt_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float weight{}; // 0x0
        FVector TargetLocation{}; // 0x4
        FName Space{}; // 0x10
        float MaxYaw{}; // 0x18
        float MinPitch{}; // 0x1C
        float MaxPitch{}; // 0x20

        // Functions.
    };


}
