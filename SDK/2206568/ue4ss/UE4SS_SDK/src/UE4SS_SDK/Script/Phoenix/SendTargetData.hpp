#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USendTargetData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bShowDebug{}; // 0x30
        bool bDebugShowPossibleTargets{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        float SendTargetIgnoreNearDistance{}; // 0x34
        float SendAngleScale{}; // 0x38
        float SendDistanceScale{}; // 0x3C
        float SendPriorityScale{}; // 0x40
        float CharacterOffsetZ{}; // 0x44
        float CollisionTargetMinVel{}; // 0x48
        int32 CollisionTargetHalfAngle{}; // 0x4C
        int32 CollisionTargetChance{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
