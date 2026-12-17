#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyMoveEndType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchConditionEnemyMoveEnd : public WSDK::UAblBranchCondition
    {
    public:
        // Properties.
        TEnumAsByte<EEnemyMoveEndType> MoveType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float SlideLinkEndXYTolerance{}; // 0x34
        float SlideLinkEndZTolerance{}; // 0x38
        bool bSlideCheckSurfaceType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
