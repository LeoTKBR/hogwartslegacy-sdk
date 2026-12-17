#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class USizeBox;
    class UTextBlock;
    class UUI_Discovery_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_SquareCategorieShowcase_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* Hover{}; // 0x270
        UBorder* Boarded_Left{}; // 0x278
        UBorder* Boarder_Right{}; // 0x280
        UBorder* Boarder_Top{}; // 0x288
        UBorder* Border_Down{}; // 0x290
        UButton* Button_GoToModPage{}; // 0x298
        UImage* IMG_Background{}; // 0x2A0
        UImage* IMG_Showcase{}; // 0x2A8
        USizeBox* SizeBox_WindowSize{}; // 0x2B0
        UTextBlock* TEXT_CategoryName{}; // 0x2B8
        bool BigSlot{}; // 0x2C0
        uint8 padding_1[0x7]{}; // 0x2C1
        FCategory CategoryInfo{}; // 0x2C8
        UUI_Discovery_C* UI__DiscoveryRef{}; // 0x340

        // Functions.
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:BndEvt__UI_ShowcaseSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void InitCategory(FCategory CategoryInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:InitCategory", 120)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CategoryInfo.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CategoryInfo.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.Name, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.slug, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.URL, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CategoryInfo.iconUrl, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CategoryInfo.dateModified, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CategoryInfo.isClass, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CategoryInfo.classId, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CategoryInfo.parentCategoryId, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CategoryInfo.displayIndex, 0x0, 0x70)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_SquareCategorieShowcase_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:BndEvt__UI_SquareCategorieShowcase_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_SquareCategorieShowcase(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_SquareCategorieShowcase.UI_SquareCategorieShowcase_C:ExecuteUbergraph_UI_SquareCategorieShowcase", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
