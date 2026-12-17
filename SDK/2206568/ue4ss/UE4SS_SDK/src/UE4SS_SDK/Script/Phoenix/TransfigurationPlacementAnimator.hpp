#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationPlacementAnimator : public WSDK::AActor
    {
    public:
        // Properties.
        TWeakObjectPtr<ATransfigurationPreviewActor> PreviewActor{}; // 0x248
        uint8 padding_1[0x8]{}; // 0x250

        // Functions.
        void SelectAnimationIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementAnimator:SelectAnimationIndex", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetSelectedAnimIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementAnimator:GetSelectedAnimIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void DetachPreviewObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementAnimator:DetachPreviewObject", 0)
            UE_CALL_FUNCTION()
        }
        void AttachPreviewObject(ATransfigurationPreviewActor* InPreviewActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementAnimator:AttachPreviewObject", 8)
            UE_COPY_PROPERTY_CUSTOM(InPreviewActor, ATransfigurationPreviewActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
