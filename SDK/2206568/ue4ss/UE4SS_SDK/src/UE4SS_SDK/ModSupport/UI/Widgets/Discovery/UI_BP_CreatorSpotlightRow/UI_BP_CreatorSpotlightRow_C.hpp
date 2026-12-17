#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_ContentCard_C;
    class UUI_BP_ModInstallButton_C;
    class UUI_BP_ModSearchParentPage_C;
    class UUI_BP_ModSearch_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0x328 (unaligned: 0x322, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CreatorSpotlightRow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnButtonHovered{}; // 0x270
        UPhoenixImage* authorAvatar{}; // 0x278
        UPhoenixImage* authorAvatar_1{}; // 0x280
        UPhoenixTextBlock* AuthorName{}; // 0x288
        UPhoenixImage* Background{}; // 0x290
        UUI_BP_ContentCard_C* CardA{}; // 0x298
        UUI_BP_ContentCard_C* CardB{}; // 0x2A0
        UUI_BP_ContentCard_C* CardC{}; // 0x2A8
        UPhoenixImage* goldleafBorder{}; // 0x2B0
        UButton* GotoAuthorPage{}; // 0x2B8
        UButton* goToThemePage{}; // 0x2C0
        UPhoenixImage* Image_Background{}; // 0x2C8
        UImage* Image_NameBg{}; // 0x2D0
        UUI_BP_ModInstallButton_C* installButton{}; // 0x2D8
        UPhoenixImage* outlineHighlightBorder{}; // 0x2E0
        UWidgetSwitcher* Spotlight_States{}; // 0x2E8
        int32 size{}; // 0x2F0
        uint8 padding_1[0x4]{}; // 0x2F4
        UUI_BP_ModSearch_C* ModSearch{}; // 0x2F8
        FString AuthorName_2{}; // 0x300
        UUI_BP_ModSearchParentPage_C* NewParentPage{}; // 0x310
        UImage* NewVar_0{}; // 0x318
        bool IsHovering{}; // 0x320
        bool IsCreatorSpotlight{}; // 0x321

        // Functions.
        void UpdateHover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:UpdateHover", 0)
            UE_CALL_FUNCTION()
        }
        void GotoAuthor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:Go to Author", 0)
            UE_CALL_FUNCTION()
        }
        void InitCreatorSpotlightRow(FString& AuthorName, UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:InitCreatorSpotlightRow", 24)
            UE_COPY_PROPERTY_CUSTOM(AuthorName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x10)
            UE_CALL_FUNCTION()
        }
        void CollapseAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:CollapseAll", 0)
            UE_CALL_FUNCTION()
        }
        void GetMaxRowSize(int32& MaxRowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:GetMaxRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxRowSize, int32, 0x0)
        }
        void SetRowSize(int32 NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:SetRowSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSize, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardAtIdx(int32 idx, UUI_BP_ContentCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:GetContentCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_ContentCard_C*, 0x8)
        }
        void GetRowSize(int32& RowSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:GetRowSize", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RowSize, int32, 0x0)
        }
        void BndEvt__UI_BP_CreatorSpotlightRow_goToThemePage_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:BndEvt__UI_BP_CreatorSpotlightRow_goToThemePage_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_CreatorSpotlightRow_goToThemePage_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:BndEvt__UI_BP_CreatorSpotlightRow_goToThemePage_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CreatorSpotlightRow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_CreatorSpotlightRow.UI_BP_CreatorSpotlightRow_C:ExecuteUbergraph_UI_BP_CreatorSpotlightRow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
