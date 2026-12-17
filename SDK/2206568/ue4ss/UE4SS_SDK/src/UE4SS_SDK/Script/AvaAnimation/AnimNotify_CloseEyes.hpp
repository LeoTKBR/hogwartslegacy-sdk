#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    class UPoseSampler_CloseEyes;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_CloseEyes : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        UPoseSampler_CloseEyes* PoseSampler{}; // 0x38

        // Functions.
    };


}
