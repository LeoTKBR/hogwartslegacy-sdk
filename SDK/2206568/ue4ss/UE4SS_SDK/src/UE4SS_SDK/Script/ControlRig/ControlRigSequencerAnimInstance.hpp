#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimSequencerInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UControlRigSequencerAnimInstance : public WSDK::UAnimSequencerInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2C0

        // Functions.
    };


}
