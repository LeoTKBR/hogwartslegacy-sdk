#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class USpacer;
    class UUI_BP_CategoryCard_C;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CategoryCardRow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UUI_BP_CategoryCard_C* CategoryCardA{}; // 0x268
        UUI_BP_CategoryCard_C* CategoryCardB{}; // 0x270
        UUI_BP_CategoryCard_C* CategoryCardC{}; // 0x278
        UUI_BP_CategoryCard_C* CategoryCardD{}; // 0x280
        UUI_BP_CategoryCard_C* CategoryCardE{}; // 0x288
        USpacer* SpacerA{}; // 0x290
        USpacer* SpacerB{}; // 0x298
        USpacer* SpacerC{}; // 0x2A0
        USpacer* SpacerD{}; // 0x2A8
        int32 size{}; // 0x2B0

        // Functions.
        void CollapseAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardRow.UI_BP_CategoryCardRow_C:CollapseAll", 0)
            UE_CALL_FUNCTION()
        }
        void GetMaxRowSize(int32& MaxRowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardRow.UI_BP_CategoryCardRow_C:GetMaxRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxRowSize, int32, 0x0)
        }
        void SetRowSize(int32 NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardRow.UI_BP_CategoryCardRow_C:SetRowSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSize, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCategoryCardAtIdx(int32 idx, UUI_BP_CategoryCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardRow.UI_BP_CategoryCardRow_C:GetCategoryCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_CategoryCard_C*, 0x8)
        }
        void GetRowSize(int32& RowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardRow.UI_BP_CategoryCardRow_C:GetRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RowSize, int32, 0x0)
        }
    };


}
