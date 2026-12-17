#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_VortexPanelBack_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* AppearPannelBack_Gold{}; // 0x270
        UWidgetAnimation* AppearPannelBack{}; // 0x278
        UImage* detailsPanelVortex_0{}; // 0x280
        UImage* detailsPanelVortex_1{}; // 0x288
        UImage* detailsPanelVortex_2{}; // 0x290
        UImage* detailsPanelVortex_3{}; // 0x298
        UImage* overlayStarGlow{}; // 0x2A0

        // Functions.
        void PannelVortexDisAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_VortexPanelBack.UI_BP_FG_VortexPanelBack_C:PannelVortexDisAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PannelVortexAppearGold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_VortexPanelBack.UI_BP_FG_VortexPanelBack_C:PannelVortexAppearGold", 0)
            UE_CALL_FUNCTION()
        }
        void PannelVortexAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_VortexPanelBack.UI_BP_FG_VortexPanelBack_C:PannelVortexAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PannelVortexDisAppearGold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_VortexPanelBack.UI_BP_FG_VortexPanelBack_C:PannelVortexDisAppearGold", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_VortexPanelBack(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_VortexPanelBack.UI_BP_FG_VortexPanelBack_C:ExecuteUbergraph_UI_BP_FG_VortexPanelBack", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
