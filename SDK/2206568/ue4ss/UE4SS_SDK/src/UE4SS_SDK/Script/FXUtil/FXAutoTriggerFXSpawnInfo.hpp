#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FFXAutoTriggerFXSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FFXAutoTriggerFXSpawnInfo& operator=(const FFXAutoTriggerFXSpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FVector Location{}; // 0x8
        FRotator Rotation{}; // 0x14
        FName AttachPointName{}; // 0x20

        // Functions.
    };


}
