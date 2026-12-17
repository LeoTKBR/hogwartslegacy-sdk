#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class USpacer;
    class UUI_BP_ContentCard_C;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2AC, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModCardRow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_ContentCard_C* CardA{}; // 0x268
        UUI_BP_ContentCard_C* CardB{}; // 0x270
        UUI_BP_ContentCard_C* CardC{}; // 0x278
        UUI_BP_ContentCard_C* CardD{}; // 0x280
        USpacer* SpacerA{}; // 0x288
        USpacer* SpacerB{}; // 0x290
        USpacer* SpacerC{}; // 0x298
        USpacer* SpacerD{}; // 0x2A0
        int32 size{}; // 0x2A8

        // Functions.
        void CollapseAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_ModCardRow.UI_BP_ModCardRow_C:CollapseAll", 0)
            UE_CALL_FUNCTION()
        }
        void GetMaxRowSize(int32& MaxRowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_ModCardRow.UI_BP_ModCardRow_C:GetMaxRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxRowSize, int32, 0x0)
        }
        void SetRowSize(int32 NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_ModCardRow.UI_BP_ModCardRow_C:SetRowSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSize, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardAtIdx(int32 idx, UUI_BP_ContentCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_ModCardRow.UI_BP_ModCardRow_C:GetContentCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_ContentCard_C*, 0x8)
        }
        void GetRowSize(int32& RowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_ModCardRow.UI_BP_ModCardRow_C:GetRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RowSize, int32, 0x0)
        }
    };


}
