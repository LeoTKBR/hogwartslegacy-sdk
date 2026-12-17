#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Follow_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float MinDistance{}; // 0x30
        float MaxDistance{}; // 0x34
        float Threshold{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        AActor* ActorToFollow{}; // 0x40
        float SuccessCooldown{}; // 0x48
        float FailedCooldown{}; // 0x4C
        float MinAngle{}; // 0x50
        float MaxAngle{}; // 0x54

        // Functions.
    };


}
