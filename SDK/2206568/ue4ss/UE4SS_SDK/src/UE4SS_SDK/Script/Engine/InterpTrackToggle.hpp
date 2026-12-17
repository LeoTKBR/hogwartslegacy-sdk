#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>
#include <UE4SS_SDK/Script/Engine/ToggleTrackKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackToggle : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        TArray<FToggleTrackKey> ToggleTrack{}; // 0x70
        uint8 bActivateSystemEachUpdate : 1{}; // 0x80 (0x1)
        uint8 bActivateWithJustAttachedFlag : 1{}; // 0x80 (0x2)
        uint8 bFireEventsWhenForwards : 1{}; // 0x80 (0x4)
        uint8 bFireEventsWhenBackwards : 1{}; // 0x80 (0x8)
        uint8 bFireEventsWhenJumpingForwards : 1{}; // 0x80 (0x10)
        uint8 padding_1[0x7]{}; // 0x81

        // Functions.
    };


}
