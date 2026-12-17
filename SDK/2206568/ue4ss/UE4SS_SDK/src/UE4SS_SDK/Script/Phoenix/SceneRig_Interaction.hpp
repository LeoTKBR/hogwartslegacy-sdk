#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Actor.hpp>

namespace WSDK
{
    class AActor;
    class USceneRigStageParameterBlock;

    // Super Size: 0x238
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_Interaction : public WSDK::USceneRig
    {
    public:
        // Properties.
        FSceneRigStage_Actor interactionActor{}; // 0x238
        FSceneRigStage_Actor LocalPlayer{}; // 0x250

        // Functions.
        void SetSceneRoot(USceneRigStageParameterBlock* StageParameterBlock, FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRig_Interaction:SetSceneRoot", 64)
            UE_COPY_PROPERTY_CUSTOM(StageParameterBlock, USceneRigStageParameterBlock*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
        }
        void SetInteractionActor(USceneRigStageParameterBlock* StageParameterBlock, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRig_Interaction:SetInteractionActor", 16)
            UE_COPY_PROPERTY_CUSTOM(StageParameterBlock, USceneRigStageParameterBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
