#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationPlacementAnimator.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;
    class USkeletalMeshComponent;

    // Super Size: 0x258
    // Size: 0x270 (unaligned: 0x269, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_TransfigurationPreviewPlacementAnimator_C : public WSDK::ATransfigurationPlacementAnimator
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x258
        USkeletalMeshComponent* SkeletalMesh{}; // 0x260
        bool PreviewAttached{}; // 0x268

        // Functions.
        void AttachPreviewObject(ATransfigurationPreviewActor* InPreviewActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewPlacementAnimator.BP_TransfigurationPreviewPlacementAnimator_C:AttachPreviewObject", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreviewActor, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DetachPreviewObject()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewPlacementAnimator.BP_TransfigurationPreviewPlacementAnimator_C:DetachPreviewObject", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TransfigurationPreviewPlacementAnimator(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Transformation/BP_TransfigurationPreviewPlacementAnimator.BP_TransfigurationPreviewPlacementAnimator_C:ExecuteUbergraph_BP_TransfigurationPreviewPlacementAnimator", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
