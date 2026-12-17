#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemy_ApparateData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FEnemy_ApparateData& operator=(const FEnemy_ApparateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinAngle{}; // 0x0
        float MaxAngle{}; // 0x4
        bool AngleIsABS{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float MinDist{}; // 0xC
        float Chance{}; // 0x10
        float SuccessCooldown{}; // 0x14
        float FailedCooldown{}; // 0x18

        // Functions.
    };


}
