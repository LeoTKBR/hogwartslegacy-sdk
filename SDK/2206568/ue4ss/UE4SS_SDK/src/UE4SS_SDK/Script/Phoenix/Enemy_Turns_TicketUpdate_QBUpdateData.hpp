#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Turns_TicketUpdate_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float UpdateInterval{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        UCurveFloat* SinceLastAttackedCountCurve{}; // 0x38
        UCurveFloat* OffScreenTimeCurve{}; // 0x40
        float RandomScoreMin{}; // 0x48
        float RandomScoreMax{}; // 0x4C
        float RandomScoreTimeout{}; // 0x50
        float RandomScoreTimeoutDeviation{}; // 0x54
        float TargettedScore{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C

        // Functions.
    };


}
