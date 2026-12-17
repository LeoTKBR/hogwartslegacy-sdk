#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomImpulseData.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomPhysics.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomPhysics_FreeRoam : public WSDK::UFlyingBroomPhysics
    {
    public:
        // Properties.
        FFlyingBroomImpulseData HoverForwardImpulse{}; // 0x38
        FFlyingBroomImpulseData PassiveForwardImpulse{}; // 0x54
        FFlyingBroomImpulseData BoostForwardImpulse{}; // 0x70
        float ThrusterEaseHalflife{}; // 0x8C
        FFlyingBroomImpulseData HoverVerticalImpulse{}; // 0x90
        FFlyingBroomImpulseData PassiveVerticalImpulse{}; // 0xAC
        FFlyingBroomImpulseData BoostVerticalImpulse{}; // 0xC8
        FFlyingBroomImpulseData LateralImpulse{}; // 0xE4
        float ConformToGroundHeight{}; // 0x100
        bool bUseWorldHeightForDangerZone{}; // 0x104
        uint8 padding_1[0x3]{}; // 0x105
        float DangerZoneFromGround{}; // 0x108
        float DangerZoneWorldHeight{}; // 0x10C
        float GroundBuffer{}; // 0x110
        float CeilingBuffer{}; // 0x114
        float ConformToGroundTime{}; // 0x118
        FFlyingBroomImpulseData DangerZoneImpulse{}; // 0x11C
        FFlyingBroomImpulseData GroundBufferImpulse{}; // 0x138
        FFlyingBroomImpulseData CeilingBufferImpulse{}; // 0x154
        bool bDangerZoneIfNoGroundFound{}; // 0x170
        uint8 padding_2[0x3]{}; // 0x171
        float HoverYawMinInterpSpeed{}; // 0x174
        float HoverYawMaxInterpSpeed{}; // 0x178
        float PassiveYawMinInterpSpeed{}; // 0x17C
        float PassiveYawMaxInterpSpeed{}; // 0x180
        float BoostYawMinInterpSpeed{}; // 0x184
        float BoostYawMaxInterpSpeed{}; // 0x188
        float TurboYawMinInterpSpeed{}; // 0x18C
        float TurboYawMaxInterpSpeed{}; // 0x190
        float YawSpringHalfLife{}; // 0x194
        float MaxYawTurnAngle{}; // 0x198
        float WallTraceLengthMax{}; // 0x19C
        float WallTraceVerticalLengthMax{}; // 0x1A0
        float WallTraceLengthStop{}; // 0x1A4
        float VerticalImpulsePitch{}; // 0x1A8
        float PitchInterpSpeed{}; // 0x1AC
        float PitchSpringHalflife{}; // 0x1B0
        float DelayBeforeMoving{}; // 0x1B4
        float StartDirectionMatchTolerance{}; // 0x1B8
        FFlyingBroomImpulseData TurboImpulse{}; // 0x1BC
        float InterpToMaxSpeedSpeed{}; // 0x1D8
        TEnumAsByte<ECustomInterpType::Type> InterpToMaxSpeedType{}; // 0x1DC
        uint8 padding_3[0x3]{}; // 0x1DD
        float HoverMaxAnimTurn{}; // 0x1E0
        float PassiveMaxAnimTurn{}; // 0x1E4
        float BoostMaxAnimTurn{}; // 0x1E8
        float TurboMaxAnimTurn{}; // 0x1EC
        float HoverAnimTurnHalflife{}; // 0x1F0
        float FastAnimTurnHalflife{}; // 0x1F4
        float MaxAnimThrusterForce{}; // 0x1F8
        float AnimSpeedHalflife{}; // 0x1FC
        float AnimUpDownHalflife{}; // 0x200
        float ReactPushbackForceAmount{}; // 0x204
        uint8 padding_4[0x28]{}; // 0x208

        // Functions.
    };


}
