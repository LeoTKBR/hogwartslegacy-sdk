#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_MoveJumpLand : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FVector2D FootMatchTimeRange{}; // 0x50
        FVector FootPositionWeight{}; // 0x58
        FVector FootVelocityWeight{}; // 0x64

        // Functions.
    };


}
