#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FCharacterBoneProjectionMotionType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterBoneProjectionMotion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FCharacterBoneProjectionMotion& operator=(const FCharacterBoneProjectionMotion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCharacterBoneProjectionMotionType MotionType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float RotationSpeedDegreesPerSecond{}; // 0x4
        float TranslationPeriod{}; // 0x8
        float MaxExtent{}; // 0xC
        float CrawlingSpeed{}; // 0x10

        // Functions.
    };


}
