#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_ClothingTeleportMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateCurves.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_Transform : public WSDK::USceneAction_AnimateCurves
    {
    public:
        // Properties.
        FAnimationRequestLayerReference Layer{}; // 0xA0
        UTransformProvider* ParentTransform{}; // 0xA8
        bool bConstant{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1
        FRuntimeCurveVector TranslateCurve{}; // 0xB8
        FRuntimeCurveVector RotateCurve{}; // 0x240
        FRuntimeCurveVector ScaleCurve{}; // 0x3C8
        FTransform DefaultValue{}; // 0x550
        bool bHoldTransform{}; // 0x580
        bool bApplyCharacterFixup{}; // 0x581
        bool bForceTransform{}; // 0x582
        bool bParentTransformIsStatic{}; // 0x583
        ESceneAction_ClothingTeleportMode ClothTeleportMode{}; // 0x584
        uint8 padding_2[0xB]{}; // 0x585

        // Functions.
    };


}
