#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInterpMoveAxis.hpp>
#include <UE4SS_SDK/Script/Engine/InterpLookupTrack.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrackFloatBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackMoveAxis : public WSDK::UInterpTrackFloatBase
    {
    public:
        // Properties.
        TEnumAsByte<EInterpMoveAxis> MoveAxis{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        FInterpLookupTrack LookupTrack{}; // 0x98

        // Functions.
    };


}
