#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UMaterialInstanceDynamic;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x360 (unaligned: 0x35A, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FavoriteRibbon_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnButtonClick{}; // 0x330
        UWidgetAnimation* OnButtonHovered{}; // 0x338
        UImage* buttonBack{}; // 0x340
        UButton* TheButton{}; // 0x348
        UMaterialInstanceDynamic* favoriteRibbonMaterial{}; // 0x350
        bool isFavorited{}; // 0x358
        bool IsHovering{}; // 0x359

        // Functions.
        void SetIsFavorited(bool isFavorited)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:SetIsFavorited", 1)
            UE_COPY_PROPERTY_CUSTOM(isFavorited, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializeDynamicMaterials()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:InitializeDynamicMaterials", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:BndEvt__UI_BP_FavoriteRibbon_TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FavoriteRibbon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_FavoriteRibbon.UI_BP_FavoriteRibbon_C:ExecuteUbergraph_UI_BP_FavoriteRibbon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
