#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimInstance_ApplyActorTransform.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_CameraFixup.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_RequestedLayerBlend.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/SceneRig/AnimNode_SceneRigCameraDriver.hpp>

namespace WSDK
{
    // Super Size: 0x300
    // Size: 0x490 (unaligned: 0x488, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_Default_Camera_C : public WSDK::UAnimInstance_ApplyActorTransform
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x300
        FAnimNode_Root AnimGraphNode_Root{}; // 0x308
        uint8 padding_1[0x8]{}; // 0x338
        FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend{}; // 0x340
        FAnimNode_SceneRigCameraDriver AnimGraphNode_SceneRigCameraDriver{}; // 0x3F0
        FAnimNode_CameraFixup AnimGraphNode_CameraFixup{}; // 0x420

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Props/ABP_Default_Camera.ABP_Default_Camera_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void ExecuteUbergraph_ABP_Default_Camera(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Props/ABP_Default_Camera.ABP_Default_Camera_C:ExecuteUbergraph_ABP_Default_Camera", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
