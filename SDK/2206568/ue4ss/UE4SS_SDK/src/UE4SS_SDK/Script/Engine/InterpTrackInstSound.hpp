#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>

namespace WSDK
{
    class UAudioComponent;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstSound : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        float LastUpdatePosition{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        UAudioComponent* PlayAudioComp{}; // 0x30

        // Functions.
    };


}
