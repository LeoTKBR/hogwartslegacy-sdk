#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureTakeoffMotionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCreatureTakeoffMotionData& operator=(const FCreatureTakeoffMotionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer AnimationTags{}; // 0x0
        bool bRequiresNavTest{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        FVector2D TestHeadingAngleRange{}; // 0x24
        float TestGroundDistance{}; // 0x2C
        float TestStraightLinePathDistance{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
