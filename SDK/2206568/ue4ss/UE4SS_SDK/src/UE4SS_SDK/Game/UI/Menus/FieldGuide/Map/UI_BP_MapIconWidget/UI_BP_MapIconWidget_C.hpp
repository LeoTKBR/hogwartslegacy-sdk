#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapIconWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x288
    // Size: 0x2B8 (unaligned: 0x2B3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MapIconWidget_C : public WSDK::UMapIconWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x288
        UWidgetAnimation* ShrinkRegion{}; // 0x290
        UWidgetAnimation* FadeRegion{}; // 0x298
        UWidgetAnimation* HoverRegion{}; // 0x2A0
        UImage* TextShadow{}; // 0x2A8
        bool RegionActive{}; // 0x2B0
        bool RegionFaded{}; // 0x2B1
        bool RegionWasActive{}; // 0x2B2

        // Functions.
        void OnHoverRegion()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:OnHoverRegion", 0)
            UE_CALL_FUNCTION()
        }
        void OnHoverMap(bool TitleSwitch, FString& Title, TArray<FString>& LegendStrings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:OnHoverMap", 40)
            UE_COPY_PROPERTY_CUSTOM(TitleSwitch, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendStrings, TArray<FString>, 0x18)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_MapTitle_Exit_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:WidgetAnimationEvt_MapTitle_Exit_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFanfare_Event()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:PlayFanfare_Event", 0)
            UE_CALL_FUNCTION()
        }
        void SetIcon(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:SetIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegionIndexEvent(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:RegionIndexEvent", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MapIconWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Map/UI_BP_MapIconWidget.UI_BP_MapIconWidget_C:ExecuteUbergraph_UI_BP_MapIconWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
