#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ShadowSprintImpulseData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShadowSprintData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FShadowSprintImpulseData MinForwardImpulse{}; // 0x30
        FShadowSprintImpulseData MaxForwardImpulse{}; // 0x44
        FShadowSprintImpulseData VerticalImpulse{}; // 0x58
        float ConformToGroundHeight{}; // 0x6C
        float DangerZone{}; // 0x70
        float GroundBuffer{}; // 0x74
        float CeilingBuffer{}; // 0x78
        float ConformToGroundTime{}; // 0x7C
        FShadowSprintImpulseData DangerZoneImpulse{}; // 0x80
        FShadowSprintImpulseData GroundBufferImpulse{}; // 0x94
        FShadowSprintImpulseData CeilingBufferImpulse{}; // 0xA8
        bool bDangerZoneIfNoGroundFound{}; // 0xBC
        uint8 padding_1[0x3]{}; // 0xBD
        float YawMinInterpSpeed{}; // 0xC0
        float YawMaxInterpSpeed{}; // 0xC4
        float PitchInterpSpeed{}; // 0xC8
        float PitchBackToZeroInterpSpeed{}; // 0xCC
        bool bDebugDraw{}; // 0xD0
        bool bDisablePhysics{}; // 0xD1
        uint8 padding_2[0x6]{}; // 0xD2

        // Functions.
    };


}
