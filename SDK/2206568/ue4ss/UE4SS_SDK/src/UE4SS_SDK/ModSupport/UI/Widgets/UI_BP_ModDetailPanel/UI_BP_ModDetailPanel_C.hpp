#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_AutoSave_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_RatingBtn_C;
    class UWrapBox;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModDetailPanel_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UUI_BP_AutoSave_C* Autosave{}; // 0x330
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x338
        UUI_BP_RatingBtn_C* RatingBtn_Down{}; // 0x340
        UUI_BP_RatingBtn_C* RatingBtn_Up{}; // 0x348
        UPhoenixTextBlock* T_CreatedValue{}; // 0x350
        UPhoenixTextBlock* T_FileSizeValue{}; // 0x358
        UPhoenixTextBlock* T_InstallsValue{}; // 0x360
        UPhoenixTextBlock* T_RatingPercent{}; // 0x368
        UPhoenixTextBlock* T_UpdatedValue{}; // 0x370
        UPhoenixTextBlock* T_VersionValue{}; // 0x378
        UWrapBox* WB_Categories{}; // 0x380

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModDetailPanel.UI_BP_ModDetailPanel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModDetailPanel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModDetailPanel.UI_BP_ModDetailPanel_C:ExecuteUbergraph_UI_BP_ModDetailPanel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
