#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>
#include <UE4SS_SDK/Script/Engine/VisibilityTrackKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackVisibility : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        TArray<FVisibilityTrackKey> VisibilityTrack{}; // 0x70
        uint8 bFireEventsWhenForwards : 1{}; // 0x80 (0x1)
        uint8 bFireEventsWhenBackwards : 1{}; // 0x80 (0x2)
        uint8 bFireEventsWhenJumpingForwards : 1{}; // 0x80 (0x4)
        uint8 padding_1[0x7]{}; // 0x81

        // Functions.
    };


}
