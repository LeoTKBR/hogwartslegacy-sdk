#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>

namespace WSDK
{
    class APawn;
    class UObject;
    class UUI_BP_InteractButton_C;
    class UUI_BP_Vendor_C;

    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_VendorShopUI_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        APawn* InteractionTarget{}; // 0xB0
        UUI_BP_Vendor_C* VendorWidget{}; // 0xB8

        // Functions.
        void GetInteractActor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:GetInteractActor", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreate(UObject* ActionState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnCreate", 8)
            UE_COPY_PROPERTY_CUSTOM(ActionState, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonClicked(UUI_BP_InteractButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnButtonClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnMenuCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void ShowVendorUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:ShowVendorUI", 0)
            UE_CALL_FUNCTION()
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnCloseUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:OnCloseUI", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_VendorShopUI(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Conversations/BP_VendorShopUI.BP_VendorShopUI_C:ExecuteUbergraph_BP_VendorShopUI", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
