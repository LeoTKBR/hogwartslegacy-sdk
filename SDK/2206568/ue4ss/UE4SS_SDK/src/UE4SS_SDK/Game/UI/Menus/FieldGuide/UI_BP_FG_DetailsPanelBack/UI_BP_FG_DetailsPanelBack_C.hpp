#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UUI_BP_FG_VortexPanelBack_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_DetailsPanelBack_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* PulsePannelBorderGlow{}; // 0x270
        UWidgetAnimation* PannelBackGoldGlow{}; // 0x278
        UWidgetAnimation* AppearPannelBack{}; // 0x280
        UUI_BP_FG_VortexPanelBack_C* UI_BP_FG_VortexPanelBack{}; // 0x288
        FMulticastScriptDelegate OnPanelBackApearanceComplete{}; // 0x290

        // Functions.
        void Finished_CEA86B8D47884EB0766820A77D184182()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:Finished_CEA86B8D47884EB0766820A77D184182", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_95D51EF749CAF819F91B7A975743CF32()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:Finished_95D51EF749CAF819F91B7A975743CF32", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_16C3B93843FC19FFE3ED7199D9C3783D()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:Finished_16C3B93843FC19FFE3ED7199D9C3783D", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_9817FB6E4701767E6A6467B36587406B()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:Finished_9817FB6E4701767E6A6467B36587406B", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_408FEFA84EADD356751F4B9017BB4979()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:Finished_408FEFA84EADD356751F4B9017BB4979", 0)
            UE_CALL_FUNCTION()
        }
        void PlayPannelBackDisAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PlayPannelBackDisAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PannelBackAppearGoldAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PannelBackAppearGoldAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PlayPannelBackAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PlayPannelBackAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PannelBackDisAppearGoldAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PannelBackDisAppearGoldAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PannelOutlineGlowAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PannelOutlineGlowAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PulsePanelBorderGlow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:PulsePanelBorderGlow", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_DetailsPanelBack(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:ExecuteUbergraph_UI_BP_FG_DetailsPanelBack", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPanelBackApearanceComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/UI_BP_FG_DetailsPanelBack.UI_BP_FG_DetailsPanelBack_C:OnPanelBackApearanceComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
