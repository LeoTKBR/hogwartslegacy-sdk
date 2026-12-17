#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_StoreMenu_C;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Option_ModPageCategory_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* IMG_Icon{}; // 0x270
        UTextBlock* TEXT_Block{}; // 0x278
        FString iconUrl{}; // 0x280
        UUI_StoreMenu_C* StoreMenuRef{}; // 0x290

        // Functions.
        void UpdateThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_Option_ModPageCategory.UI_Option_ModPageCategory_C:UpdateThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_20B338B847EF646EF76186BFC4DF1AD5(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_Option_ModPageCategory.UI_Option_ModPageCategory_C:OnFail_20B338B847EF646EF76186BFC4DF1AD5", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_20B338B847EF646EF76186BFC4DF1AD5(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_Option_ModPageCategory.UI_Option_ModPageCategory_C:OnSuccess_20B338B847EF646EF76186BFC4DF1AD5", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_Option_ModPageCategory.UI_Option_ModPageCategory_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Option_ModPageCategory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Misc/UI_Option_ModPageCategory.UI_Option_ModPageCategory_C:ExecuteUbergraph_UI_Option_ModPageCategory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
