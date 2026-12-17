#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_NPCFollowSpline : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        float Speed{}; // 0x50
        float InitialMaxOffsetRadius{}; // 0x54

        // Functions.
    };


}
