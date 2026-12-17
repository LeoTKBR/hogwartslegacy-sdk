#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UActorProvider;
    class UObject;

    // Super Size: 0xA8
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_SceneAction_GearPreview_Camera_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        UActorProvider* CameraTransitionController{}; // 0xB0
        TMap<EGearSlotIDEnum, UActorProvider*> GearSlotCameras{}; // 0xB8
        float TransitionDuration{}; // 0x108
        uint8 padding_1[0x4]{}; // 0x10C
        FHermesBPDelegateHandle Handle{}; // 0x110

        // Functions.
        void TransitionToCameraForSlot(EGearSlotIDEnum GearSlot, float Duration, bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/Vendor/BP_SceneAction_GearPreview_Camera.BP_SceneAction_GearPreview_Camera_C:TransitionToCameraForSlot", 9)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x8)
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/Vendor/BP_SceneAction_GearPreview_Camera.BP_SceneAction_GearPreview_Camera_C:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/Vendor/BP_SceneAction_GearPreview_Camera.BP_SceneAction_GearPreview_Camera_C:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void UpdateVendorPreviewGearCamera(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/Vendor/BP_SceneAction_GearPreview_Camera.BP_SceneAction_GearPreview_Camera_C:UpdateVendorPreviewGearCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SceneAction_GearPreview_Camera(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/Vendor/BP_SceneAction_GearPreview_Camera.BP_SceneAction_GearPreview_Camera_C:ExecuteUbergraph_BP_SceneAction_GearPreview_Camera", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
