#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_FootMatch : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        float MinTimeIntoMotion{}; // 0x50
        float TimeIntoMotion{}; // 0x54
        float SourceTimeOffset{}; // 0x58
        FVector FootPositionWeight{}; // 0x5C
        FVector FootVelocityWeight{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
