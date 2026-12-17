#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UUI_BP_CategoryCardRow_C;
    class UUI_BP_CategoryCard_C;
    class UUI_BP_DiscoverySectionTitle_C;
    class UUI_BP_ModCardRow_C;
    class UUI_BP_ModMenuMain_C;
    class UUI_BP_ModSearchParentPage_C;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CategoryCardSection_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_CategoryCardRow_C* CategoryRowA{}; // 0x270
        UUI_BP_CategoryCardRow_C* CategoryRowB{}; // 0x278
        UUI_BP_DiscoverySectionTitle_C* TitleBar{}; // 0x280
        FString SectionTitleText{}; // 0x288
        TEnumAsByte<ETextJustify::Type> SectionTitleTextJustification{}; // 0x298
        bool TranslateSectionTitleText{}; // 0x299
        bool ShowRowB{}; // 0x29A
        uint8 padding_1[0x5]{}; // 0x29B
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x2A0

        // Functions.
        void SetSectionTitleText(FString& SectionTitleText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:SetSectionTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(SectionTitleText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCategoryCardAtIdx(int32 idx, UUI_BP_CategoryCard_C*& CategoryCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:GetCategoryCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryCard, UUI_BP_CategoryCard_C*, 0x8)
        }
        void SetSectionSize(int32 size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:SetSectionSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize(UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:Initialize", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitRow(TArray<int64>& modIds, int32 StartIdx, UUI_BP_ModCardRow_C* ModCardRow, UUI_BP_ModMenuMain_C* MainMenu)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:InitRow", 40)
            UE_COPY_PROPERTY_CUSTOM(StartIdx, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ModCardRow, UUI_BP_ModCardRow_C*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MainMenu, UUI_BP_ModMenuMain_C*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void GetSectionSize(int32& SectionSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:GetSectionSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SectionSize, int32, 0x0)
        }
        void SetShowRowB(bool ShowRowB)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:SetShowRowB", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowRowB, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CategoryCardSection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CategoryCardSection.UI_BP_CategoryCardSection_C:ExecuteUbergraph_UI_BP_CategoryCardSection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
