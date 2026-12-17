#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureGaitMotionData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_MotionTable : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FCreatureGaitMotionData GaitMotionData[4]{}; // 0x30
        bool bUsingTurnAssist{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
