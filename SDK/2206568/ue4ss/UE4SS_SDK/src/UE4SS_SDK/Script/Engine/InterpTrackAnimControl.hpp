#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimControlTrackKey.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackFloatBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackAnimControl : public WSDK::UInterpTrackFloatBase
    {
    public:
        // Properties.
        FName SlotName{}; // 0x90
        TArray<FAnimControlTrackKey> AnimSeqs{}; // 0x98
        uint8 bSkipAnimNotifiers : 1{}; // 0xA8 (0x1)
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
