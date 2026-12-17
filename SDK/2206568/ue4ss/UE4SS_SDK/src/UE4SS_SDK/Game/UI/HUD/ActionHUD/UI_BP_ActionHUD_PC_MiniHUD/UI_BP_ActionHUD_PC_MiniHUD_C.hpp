#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UUI_BP_MiniSelectionDiamond_C;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ActionHUD_PC_MiniHUD_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_MiniSelectionDiamond_C* Group1{}; // 0x270
        UUI_BP_MiniSelectionDiamond_C* Group2{}; // 0x278
        UUI_BP_MiniSelectionDiamond_C* Group3{}; // 0x280
        UUI_BP_MiniSelectionDiamond_C* Group4{}; // 0x288
        int32 GroupId{}; // 0x290
        uint8 padding_1[0x4]{}; // 0x294
        TArray<UUI_BP_MiniSelectionDiamond_C*> ActionGroupArray{}; // 0x298
        TArray<UUI_BP_MiniSelectionDiamond_C*> GropuArray{}; // 0x2A8

        // Functions.
        void SetHUDGroup(int32 NewGroupIndex, int32 AvailableGroups)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC_MiniHUD.UI_BP_ActionHUD_PC_MiniHUD_C:SetHUDGroup", 8)
            UE_COPY_PROPERTY_CUSTOM(NewGroupIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AvailableGroups, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC_MiniHUD.UI_BP_ActionHUD_PC_MiniHUD_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ActionHUD_PC_MiniHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionHUD/UI_BP_ActionHUD_PC_MiniHUD.UI_BP_ActionHUD_PC_MiniHUD_C:ExecuteUbergraph_UI_BP_ActionHUD_PC_MiniHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
