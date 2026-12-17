#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTraversalLadderSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FTraversalLadderSettings& operator=(const FTraversalLadderSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D LadderExtent{}; // 0x0
        float SweepLookAheadTime{}; // 0x8
        float SweepLookAheadTimeWhenJumping{}; // 0xC
        float SweepWidth{}; // 0x10
        int32 MountRungsBottom{}; // 0x14
        int32 MountRungsTop{}; // 0x18
        int32 ClimbAnimRungs{}; // 0x1C
        float CharacterFwdOffset{}; // 0x20

        // Functions.
    };


}
