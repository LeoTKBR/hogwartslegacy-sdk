#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/FBoneSwarmProjectionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/FBoneSwarmShowType.hpp>
#include <UE4SS_SDK/Script/Phoenix/FCharacterBoneProjectionMotionType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x54 (unaligned: 0x54, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBoneSwarmerInitialConditions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x54;
        }

        FBoneSwarmerInitialConditions& operator=(const FBoneSwarmerInitialConditions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneSwarmProjectionType ProjectionType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector BaseProjectionDirection{}; // 0x4
        float MinConeHalfAngle{}; // 0x10
        float MaxConeHalfAngle{}; // 0x14
        FCharacterBoneProjectionMotionType MotionType{}; // 0x18
        uint8 padding_2[0x3]{}; // 0x19
        float MinRotationSpeed{}; // 0x1C
        float MaxRotationSpeed{}; // 0x20
        float MinTranslationPeriod{}; // 0x24
        float MaxTranslationPeriod{}; // 0x28
        float MinTranslationExtent{}; // 0x2C
        float MaxTranslationExtent{}; // 0x30
        float MinCrawlingSpeed{}; // 0x34
        float MaxCrawlingSpeed{}; // 0x38
        FBoneSwarmShowType ShowType{}; // 0x3C
        uint8 padding_3[0x3]{}; // 0x3D
        float MinHiddenTime{}; // 0x40
        float MaxHiddenTime{}; // 0x44
        float Offset{}; // 0x48
        float Scale{}; // 0x4C
        float RandomizeScalePercent{}; // 0x50

        // Functions.
    };


}
