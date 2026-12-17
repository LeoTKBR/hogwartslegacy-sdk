#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTCustomAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransfigurationPlacementError.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockableTransfigurationItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationResource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ATransfigurationPreviewActor;
    class UTransformationSpellToolComponent;

    // Super Size: 0x960
    // Size: 0xAB0 (unaligned: 0xAB0, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationSpellToolBase : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        FBTCustomAction TransfigurationAction{}; // 0x960
        uint8 padding_1[0x1C]{}; // 0x96C
        FName ObjectCategoryName{}; // 0x988
        TArray<FLockableTransfigurationItem> TransformationOptions{}; // 0x990
        FLockableTransfigurationItem SelectedTransformationOption{}; // 0x9A0
        TArray<FLockableTransfigurationItem> ColorOptions{}; // 0xA10
        FLockableTransfigurationItem SelectedColorOption{}; // 0xA20
        TArray<FName> CategoryBreadcrumbs{}; // 0xA90
        float TwirlDirection{}; // 0xAA0
        uint8 padding_2[0x4]{}; // 0xAA4
        float HoldingDurationBeforeTransfigurationTimerStart{}; // 0xAA8
        bool bWaitForCharacterAnimations{}; // 0xAAC
        uint8 padding_3[0x3]{}; // 0xAAD

        // Functions.
        void TransformObject_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:TransformObject_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        void SetTransformComponentRef(UTransformationSpellToolComponent* TC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:SetTransformComponentRef", 8)
            UE_COPY_PROPERTY_CUSTOM(TC, UTransformationSpellToolComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScaleUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ScaleUp", 0)
            UE_CALL_FUNCTION()
        }
        void ScaleDown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ScaleDown", 0)
            UE_CALL_FUNCTION()
        }
        void RotateRight_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:RotateRight_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        void RotateRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:RotateRight", 0)
            UE_CALL_FUNCTION()
        }
        void RotateLeft_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:RotateLeft_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        void RotateLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:RotateLeft", 0)
            UE_CALL_FUNCTION()
        }
        bool PrevTransformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:PrevTransformation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PrevColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:PrevColor", 0)
            UE_CALL_FUNCTION()
        }
        void PrepareToExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:PrepareToExit", 0)
            UE_CALL_FUNCTION()
        }
        void PrepareToBack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:PrepareToBack", 0)
            UE_CALL_FUNCTION()
        }
        bool NextTransformation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:NextTransformation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void NextColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:NextColor", 0)
            UE_CALL_FUNCTION()
        }
        bool IsObjectStationary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:IsObjectStationary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectScalable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:IsObjectScalable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsObjectRotatable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:IsObjectRotatable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasTransformationOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:HasTransformationOptions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasColorOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:HasColorOptions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetTransfigurationDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:GetTransfigurationDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FTransfigurationResource> GetRequiredResources()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:GetRequiredResources", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FTransfigurationResource>, 0x0)
        }
        ATransfigurationPreviewActor* GetPreviewActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:GetPreviewActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ATransfigurationPreviewActor*, 0x0)
        }
        ETransfigurationPlacementError GetPlacementError()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:GetPlacementError", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ETransfigurationPlacementError, 0x0)
        }
        float GetHoldingDurationBeforeTransfigurationTimerStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:GetHoldingDurationBeforeTransfigurationTimerStart", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Exit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:Exit", 0)
            UE_CALL_FUNCTION()
        }
        bool DoesObjectSupportSnapping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:DoesObjectSupportSnapping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ConsumesSanctuaryContextResources()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ConsumesSanctuaryContextResources", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ConjurePreview_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ConjurePreview_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmTransfiguration_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ConfirmTransfiguration_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        bool ConfirmTransfiguration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ConfirmTransfiguration", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ColorObject_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:ColorObject_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlaceItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:CanPlaceItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CancelPreview_FromMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:CancelPreview_FromMotion", 0)
            UE_CALL_FUNCTION()
        }
        void Back()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:Back", 0)
            UE_CALL_FUNCTION()
        }
        bool AreResourceRequirementsMet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSpellToolBase:AreResourceRequirementsMet", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
