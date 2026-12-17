#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/EInterpTrackMoveRotMode.hpp>
#include <UE4SS_SDK/Script/Engine/InterpLookupTrack.hpp>
#include <UE4SS_SDK/Script/Engine/InterpTrack.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpTrackMove : public WSDK::UInterpTrack
    {
    public:
        // Properties.
        FInterpCurveVector PosTrack{}; // 0x70
        FInterpCurveVector EulerTrack{}; // 0x88
        FInterpLookupTrack LookupTrack{}; // 0xA0
        FName LookAtGroupName{}; // 0xB0
        float LinCurveTension{}; // 0xB8
        float AngCurveTension{}; // 0xBC
        uint8 bUseQuatInterpolation : 1{}; // 0xC0 (0x1)
        uint8 bShowArrowAtKeys : 1{}; // 0xC0 (0x2)
        uint8 bDisableMovement : 1{}; // 0xC0 (0x4)
        uint8 bShowTranslationOnCurveEd : 1{}; // 0xC0 (0x8)
        uint8 bShowRotationOnCurveEd : 1{}; // 0xC0 (0x10)
        uint8 bHide3DTrack : 1{}; // 0xC0 (0x20)
        uint8 padding_1 : 1{}; // 0xC0 (0x40)
        uint8 padding_2 : 1{}; // 0xC0 (0x80)
        uint8 padding_3[0x3]{}; // 0xC1
        TEnumAsByte<EInterpTrackMoveRotMode> RotMode{}; // 0xC4
        uint8 padding_4[0x3]{}; // 0xC5

        // Functions.
    };


}
