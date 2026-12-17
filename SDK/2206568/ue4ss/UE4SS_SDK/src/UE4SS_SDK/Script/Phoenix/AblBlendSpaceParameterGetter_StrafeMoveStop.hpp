#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblBlendSpaceParameterGetter_MoveStrafe.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_StrafeMoveStop : public WSDK::UAblBlendSpaceParameterGetter_MoveStrafe
    {
    public:
        // Properties.
        bool bUseWorldSpeedTracker{}; // 0x38
        bool bOverrideWalkSpeed{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        float WalkSpeedOverride{}; // 0x3C
        bool bOverrideJogSpeed{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float JogSpeedOverride{}; // 0x44

        // Functions.
    };


}
