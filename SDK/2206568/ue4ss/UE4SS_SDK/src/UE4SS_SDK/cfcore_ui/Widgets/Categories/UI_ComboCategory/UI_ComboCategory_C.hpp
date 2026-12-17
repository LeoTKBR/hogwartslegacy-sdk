#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/Buttons/UI_CustomComboBoxOption/UI_CustomComboBoxOption_C.hpp>

namespace WSDK
{
    class UUI_Sub-Categories_Scroll_C;

    // Super Size: 0xBA8
    // Size: 0xBB8 (unaligned: 0xBB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ComboCategory_C : public WSDK::UUI_CustomComboBoxOption_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xBA8
        UUI_Sub-Categories_Scroll_C* SubCategoriesScroll_0{}; // 0xBB0

        // Functions.
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ComboCategory.UI_ComboCategory_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ComboCategory.UI_ComboCategory_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ComboCategory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Categories/UI_ComboCategory.UI_ComboCategory_C:ExecuteUbergraph_UI_ComboCategory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
