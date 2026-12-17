#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MiniSelectionDiamondBase.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MiniSelectionDiamond_C : public WSDK::UMiniSelectionDiamondBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* UnavailableFeedback{}; // 0x270
        UWidgetAnimation* toActive{}; // 0x278
        UImage* Back{}; // 0x280
        UCanvasPanel* groupPanel{}; // 0x288
        UImage* statusIndicator{}; // 0x290

        // Functions.
        void LockedDiamondSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/SpellSelection/UI_BP_MiniSelectionDiamond.UI_BP_MiniSelectionDiamond_C:LockedDiamondSelected", 0)
            UE_CALL_FUNCTION()
        }
        void SetGroupStatus(int32 StatusIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/SpellSelection/UI_BP_MiniSelectionDiamond.UI_BP_MiniSelectionDiamond_C:SetGroupStatus", 4)
            UE_COPY_PROPERTY_CUSTOM(StatusIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/SpellSelection/UI_BP_MiniSelectionDiamond.UI_BP_MiniSelectionDiamond_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetState(int32 NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/SpellSelection/UI_BP_MiniSelectionDiamond.UI_BP_MiniSelectionDiamond_C:OnSetState", 4)
            UE_COPY_PROPERTY_CUSTOM(NewState, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MiniSelectionDiamond(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/ActionBar/SpellSelection/UI_BP_MiniSelectionDiamond.UI_BP_MiniSelectionDiamond_C:ExecuteUbergraph_UI_BP_MiniSelectionDiamond", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
