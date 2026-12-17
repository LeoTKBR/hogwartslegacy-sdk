#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/AnimateProperty_PropertyName.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_AnimateCurves_BlendMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_AnimateCurves_FillMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateCurves.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase_ComponentName.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateProperty : public WSDK::USceneAction_AnimateCurves
    {
    public:
        // Properties.
        FSceneRigObjectActionBase_ComponentName ComponentName{}; // 0xA0
        FAnimateProperty_PropertyName PropertyName{}; // 0xA8
        ESceneAction_AnimateCurves_BlendMode BlendMode{}; // 0xB0
        ESceneAction_AnimateCurves_FillMode FillMode{}; // 0xB1
        uint8 padding_1[0x2]{}; // 0xB2
        float LoopCount{}; // 0xB4
        bool bKeepStateOnCompletion{}; // 0xB8
        uint8 padding_2[0x7]{}; // 0xB9

        // Functions.
    };


}
