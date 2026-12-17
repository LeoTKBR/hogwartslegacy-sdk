#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_SubOptions/STRUCT_SubOptions.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UTextBlock;
    class UTexture2DDynamic;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Sub-Category_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Button_Category{}; // 0x270
        UImage* IMG_Fire{}; // 0x278
        UTextBlock* TEXT_Category{}; // 0x280
        FMulticastScriptDelegate OnSubCategoryClicked{}; // 0x288
        FSTRUCT_SubOptions CategoryInfo{}; // 0x298

        // Functions.
        void OnFail_B7C25CB3474DE2A4D0BC4DAA4F40DDC8(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:OnFail_B7C25CB3474DE2A4D0BC4DAA4F40DDC8", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_B7C25CB3474DE2A4D0BC4DAA4F40DDC8(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:OnSuccess_B7C25CB3474DE2A4D0BC4DAA4F40DDC8", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Sub-Category1_Btn_Category_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:BndEvt__Sub-Category1_Btn_Category_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventSetButtonStyle(FButtonStyle& InStyle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:Event Set Button Style", 632)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStyle, FButtonStyle, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Sub-Category(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:ExecuteUbergraph_UI_Sub-Category", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSubCategoryClicked__DelegateSignature(FString& SubCategory, int64 SubcategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_Sub-Category.UI_Sub-Category_C:OnSubCategoryClicked__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(SubCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubcategoryID, int64, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
