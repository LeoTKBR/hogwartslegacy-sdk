#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPortraitPaintingComponentState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FPortraitPaintingComponentState& operator=(const FPortraitPaintingComponentState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BoundsScale{}; // 0x0
        TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled{}; // 0x4
        uint8 bUseAttachParentBound : 1{}; // 0x5 (0x1)
        uint8 bCastShadow : 1{}; // 0x5 (0x2)
        uint8 bCastContactShadow : 1{}; // 0x5 (0x4)
        uint8 bCastCapsuleDirectShadow : 1{}; // 0x5 (0x8)
        uint8 bReceivesDecals : 1{}; // 0x5 (0x10)
        uint8 bReceivesWeatherDecals : 1{}; // 0x5 (0x20)
        uint8 bIgnoreLightLeakingCorrection : 1{}; // 0x5 (0x40)
        uint8 bSetCollisionEnabled : 1{}; // 0x5 (0x80)
        uint8 padding_1[0x2]{}; // 0x6

        // Functions.
    };


}
