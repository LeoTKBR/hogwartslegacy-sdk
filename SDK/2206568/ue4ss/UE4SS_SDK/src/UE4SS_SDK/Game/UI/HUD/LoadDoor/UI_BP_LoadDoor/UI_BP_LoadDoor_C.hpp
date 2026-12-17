#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x289, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LoadDoor_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* LoadComplete{}; // 0x270
        UWidgetAnimation* fade{}; // 0x278
        UImage* LoadBackground{}; // 0x280
        bool IsDoorLoaded{}; // 0x288

        // Functions.
        float LoadingComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:LoadingComplete", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void SequenceEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:SequenceEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnDoorLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:OnDoorLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void HideHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:HideHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:ShowHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LoadDoor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/LoadDoor/UI_BP_LoadDoor.UI_BP_LoadDoor_C:ExecuteUbergraph_UI_BP_LoadDoor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
