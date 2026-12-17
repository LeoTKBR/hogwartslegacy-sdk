#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>

namespace WSDK
{
    class UAnimInstance;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstFloatAnimBPParam : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        UAnimInstance* AnimScriptInstance{}; // 0x28
        float ResetFloat{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34

        // Functions.
    };


}
