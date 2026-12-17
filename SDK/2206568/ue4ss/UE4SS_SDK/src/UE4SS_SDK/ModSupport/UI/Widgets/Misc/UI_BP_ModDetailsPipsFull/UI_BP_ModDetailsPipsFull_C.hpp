#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UPhoenixTextBlock;
    class UUI_BP_ModDetailsPipEndCaps_C;

    // Super Size: 0x268
    // Size: 0x2A0 (unaligned: 0x29C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModDetailsPipsFull_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_ModDetailsPipEndCaps_C* EndcapLeft{}; // 0x268
        UUI_BP_ModDetailsPipEndCaps_C* EndcapRight{}; // 0x270
        UHorizontalBox* HB_CenterPips{}; // 0x278
        UHorizontalBox* HB_Pips{}; // 0x280
        UPhoenixTextBlock* T_Text{}; // 0x288
        int32 Count{}; // 0x290
        int32 ActiveIndex{}; // 0x294
        int32 C_MaxPips{}; // 0x298

        // Functions.
        void SetShowPip(int32 PipIndex, bool ShowPip)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipsFull.UI_BP_ModDetailsPipsFull_C:SetShowPip", 5)
            UE_COPY_PROPERTY_CUSTOM(PipIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowPip, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetActiveIndex(int32 NewActiveIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipsFull.UI_BP_ModDetailsPipsFull_C:SetActiveIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewActiveIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCount(int32 NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Misc/UI_BP_ModDetailsPipsFull.UI_BP_ModDetailsPipsFull_C:SetCount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
