#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETrackToggleAction.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackInst.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackInstToggle : public WSDK::UInterpTrackInst
    {
    public:
        // Properties.
        TEnumAsByte<ETrackToggleAction> Action{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float LastUpdatePosition{}; // 0x2C
        uint8 bSavedActiveState : 1{}; // 0x30 (0x1)
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
