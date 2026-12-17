#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackVectorBase.hpp>
#include <UE4SS_SDK/Script/Engine/SoundTrackKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackSound : public WSDK::UInterpTrackVectorBase
    {
    public:
        // Properties.
        TArray<FSoundTrackKey> Sounds{}; // 0x90
        uint8 bPlayOnReverse : 1{}; // 0xA0 (0x1)
        uint8 bContinueSoundOnMatineeEnd : 1{}; // 0xA0 (0x2)
        uint8 bSuppressSubtitles : 1{}; // 0xA0 (0x4)
        uint8 bTreatAsDialogue : 1{}; // 0xA0 (0x8)
        uint8 bAttach : 1{}; // 0xA0 (0x10)
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
