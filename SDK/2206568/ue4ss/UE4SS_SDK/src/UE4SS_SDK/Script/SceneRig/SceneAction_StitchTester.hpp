#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_StitchTester : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FAnimationRequestLayerReference Layer{}; // 0xA0
        float FrontBackDistance{}; // 0xA8
        float LeftRightDistance{}; // 0xAC
        int32 MoveCount{}; // 0xB0
        int32 WaitCount{}; // 0xB4

        // Functions.
    };


}
