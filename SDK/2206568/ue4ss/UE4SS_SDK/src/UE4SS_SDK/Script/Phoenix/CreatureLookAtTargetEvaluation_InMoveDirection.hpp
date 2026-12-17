#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureLookAtTargetEvaluation_Bool.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureLookAtTargetEvaluation_InMoveDirection : public WSDK::UCreatureLookAtTargetEvaluation_Bool
    {
    public:
        // Properties.
        float StopMaxHeadingAngle{}; // 0x30
        float WalkMaxHeadingAngle{}; // 0x34
        float JogMaxHeadingAngle{}; // 0x38
        float SprintMaxHeadingAngle{}; // 0x3C
        float FlyingMaxHeadingAngle{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
