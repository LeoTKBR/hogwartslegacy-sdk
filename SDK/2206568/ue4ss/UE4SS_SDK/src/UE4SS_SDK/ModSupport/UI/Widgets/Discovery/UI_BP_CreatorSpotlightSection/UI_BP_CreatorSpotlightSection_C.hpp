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
    class UTexture2DDynamic;
    class UUI_BP_ContentCard_C;
    class UUI_BP_CreatorSpotlightRow_C;
    class UUI_BP_DiscoverySectionTitle_C;
    class UUI_BP_ModMenuMain_C;
    class UUI_BP_ModSearchParentPage_C;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B2, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatorSpotlightSection_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_CreatorSpotlightRow_C* CreatorSpotlightContent{}; // 0x270
        UUI_BP_DiscoverySectionTitle_C* TitleBar{}; // 0x278
        FString SectionTitleText{}; // 0x280
        TEnumAsByte<ETextJustify::Type> SectionTitleTextJustification{}; // 0x290
        bool TranslateSectionTitleText{}; // 0x291
        uint8 padding_1[0x6]{}; // 0x292
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x298
        FString ImageURL{}; // 0x2A0
        bool ImageFinishedLoading{}; // 0x2B0
        bool IsCreatorSpotlight{}; // 0x2B1

        // Functions.
        void UpdateIsCreatorSpotlight(bool NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:UpdateIsCreatorSpotlight", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateImage(UTexture2DDynamic* Texture2DDynamic)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:UpdateImage", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture2DDynamic, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMainImage(FString& NewImageURL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:SetMainImage", 16)
            UE_COPY_PROPERTY_CUSTOM(NewImageURL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardAtIdx(int32 idx, UUI_BP_ContentCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:GetContentCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_ContentCard_C*, 0x8)
        }
        void SetSectionSize(int32 size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:SetSectionSize", 4)
            UE_COPY_PROPERTY_CUSTOM(size, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize(UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:Initialize", 8)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateMods(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:PopulateMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void InitRow(TArray<int64>& modIds, int32 StartIdx, UUI_BP_CreatorSpotlightRow_C* CreatorSpotlightRow, UUI_BP_ModMenuMain_C* MainMenu)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:InitRow", 40)
            UE_COPY_PROPERTY_CUSTOM(StartIdx, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CreatorSpotlightRow, UUI_BP_CreatorSpotlightRow_C*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MainMenu, UUI_BP_ModMenuMain_C*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void GetSectionSize(int32& SectionSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:GetSectionSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SectionSize, int32, 0x0)
        }
        void SetSectionTitleText(FString& SectionTitleText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:SetSectionTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(SectionTitleText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_AD9A6E7A4E92C815C951D19A7B3463D2(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:OnFail_AD9A6E7A4E92C815C951D19A7B3463D2", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_AD9A6E7A4E92C815C951D19A7B3463D2(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:OnSuccess_AD9A6E7A4E92C815C951D19A7B3463D2", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatorSpotlightSection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightSection.UI_BP_CreatorSpotlightSection_C:ExecuteUbergraph_UI_BP_CreatorSpotlightSection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
