#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_FallingAssist : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        FVector CurrentVelocityXZ{}; // 0x50
        float ElapsedTime{}; // 0x5C

        // Functions.
    };


}
