#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMiniMapSizeOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapManager.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UMinimapRetentionBox;
    class UObject;
    class UOverlay;
    class URetainerBox;
    class UUI_BP_MinimapDungeon_C;
    class UUI_BP_MinimapHogsmeade_C;
    class UUI_BP_MinimapHogwarts_C;
    class UUI_BP_MinimapOverland_C;
    class UUI_BP_MinimapSanctuary_C;
    class UUI_BP_MinimapTents_C;
    class UUI_BP_MinimapTutorial_C;
    class UWidgetAnimation;

    // Super Size: 0x7C0
    // Size: 0x8D8 (unaligned: 0x8D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MiniMap_C : public WSDK::UMinimapManager
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x7C0
        UWidgetAnimation* FadeIcons{}; // 0x7C8
        UWidgetAnimation* FadeFelixFelicis{}; // 0x7D0
        UWidgetAnimation* Minimap_Intro_Quick{}; // 0x7D8
        UWidgetAnimation* Minimap_Outro_Instant{}; // 0x7E0
        UWidgetAnimation* Minimap_Intro_Instant{}; // 0x7E8
        UWidgetAnimation* FadeCloud{}; // 0x7F0
        UWidgetAnimation* TutorialBounce{}; // 0x7F8
        UWidgetAnimation* POI_Ring_Pulse{}; // 0x800
        UWidgetAnimation* Minimap_Intro{}; // 0x808
        UImage* CloudyMap{}; // 0x810
        URetainerBox* DissolvingRetainer{}; // 0x818
        UUI_BP_MinimapDungeon_C* Dungeon{}; // 0x820
        UImage* FelixFelicisEffect{}; // 0x828
        URetainerBox* FelixFelicisRetainer{}; // 0x830
        UImage* Frame{}; // 0x838
        UUI_BP_MinimapHogsmeade_C* Hogsmeade{}; // 0x840
        UUI_BP_MinimapHogwarts_C* Hogwarts{}; // 0x848
        UImage* IntrusionAlert{}; // 0x850
        UBorder* mapHolder{}; // 0x858
        URetainerBox* minimapRetainer{}; // 0x860
        UUI_BP_MinimapOverland_C* Overland{}; // 0x868
        UImage* Player{}; // 0x870
        UCanvasPanel* POI_Rings{}; // 0x878
        UMinimapRetentionBox* RetentionBox{}; // 0x880
        UCanvasPanel* Root{}; // 0x888
        UUI_BP_MinimapSanctuary_C* Sanctuary{}; // 0x890
        UUI_BP_MinimapTents_C* Tents{}; // 0x898
        UUI_BP_MinimapTutorial_C* Tutorial{}; // 0x8A0
        UOverlay* TutorialHighlight{}; // 0x8A8
        bool UsingHoverDrone{}; // 0x8B0
        uint8 padding_1[0x3]{}; // 0x8B1
        float POIRePulseTime{}; // 0x8B4
        bool POICollected{}; // 0x8B8
        bool InstantFadeIn{}; // 0x8B9
        bool InstantFadeOut{}; // 0x8BA
        bool isCloudy{}; // 0x8BB
        uint8 padding_2[0x4]{}; // 0x8BC
        FMulticastScriptDelegate OnMinimapScaleChanged{}; // 0x8C0
        bool isFelixFelicisOn{}; // 0x8D0

        // Functions.
        void TogglePOIFlash(bool TurnOn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:TogglePOIFlash", 1)
            UE_COPY_PROPERTY_CUSTOM(TurnOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimationOutroDone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:AnimationOutroDone", 0)
            UE_CALL_FUNCTION()
        }
        void AnimationIntroDone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:AnimationIntroDone", 0)
            UE_CALL_FUNCTION()
        }
        void PlayMiniMapOutro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:Play Mini Map Outro", 0)
            UE_CALL_FUNCTION()
        }
        void PlayMiniMapIntro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:PlayMiniMapIntro", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMiniMapEvent(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:ShowMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevealMiniMapEvent(bool InstantIntro)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:RevealMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnrevealMiniMapEvent(bool InstantIntro)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:UnrevealMiniMapEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InstantIntro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowPathLayerEvent(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:ShowPathLayerEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntrusionAlertOnBP(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:SetIntrusionAlertOnBP", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InPOIRange(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:InPOIRange", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void DistanceToPOI(UObject* Caller, float Float)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:DistanceToPOI", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Float, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_POI_Ring_Pulse_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:WidgetAnimationEvt_POI_Ring_Pulse_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void Repulse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:Repulse", 0)
            UE_CALL_FUNCTION()
        }
        void POICollectedNotification(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:POICollectedNotification", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMinimapTutorial(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:StartMinimapTutorial", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MinimapTutorialComplete(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:MinimapTutorialComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TurnOnCloudyMiniMapEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:TurnOnCloudyMiniMapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOffCloudyMiniMapEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:TurnOffCloudyMiniMapEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SetVisibleOpacityMiniMapEvent(bool Visible, float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:SetVisibleOpacityMiniMapEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetOpacityMiniMapEvent(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:SetOpacityMiniMapEvent", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void fadeInSimple()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:fadeInSimple", 0)
            UE_CALL_FUNCTION()
        }
        void fadeOutSimple()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:fadeOutSimple", 0)
            UE_CALL_FUNCTION()
        }
        void SetOpacityQucikMiniMapEvent(float Opacity, float MapOpacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:SetOpacityQucikMiniMapEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapOpacity, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void MinimapScaleChanged(TEnumAsByte<EMiniMapSizeOption> MiniMapSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:MinimapScaleChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(MiniMapSize, TEnumAsByte<EMiniMapSizeOption>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void TurnOnCloudyMiniMapDarkEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:TurnOnCloudyMiniMapDarkEvent", 0)
            UE_CALL_FUNCTION()
        }
        void EventTurnOnFelixFelicisMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:EventTurnOnFelixFelicisMap", 0)
            UE_CALL_FUNCTION()
        }
        void EventTurnOffFelixFelicisMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:EventTurnOffFelixFelicisMap", 0)
            UE_CALL_FUNCTION()
        }
        void FelixFelicisPotionStart(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:FelixFelicisPotionStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FelixFelicisPotionStop(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:FelixFelicisPotionStop", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DoMapTransitionStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:DoMapTransitionStart", 0)
            UE_CALL_FUNCTION()
        }
        void DoMapTransitionEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:DoMapTransitionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MiniMap(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:ExecuteUbergraph_UI_BP_MiniMap", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMinimapScaleChanged__DelegateSignature(TEnumAsByte<EMiniMapSizeOption> NewMapSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/MiniMap/UI_BP_MiniMap.UI_BP_MiniMap_C:OnMinimapScaleChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMapSize, TEnumAsByte<EMiniMapSizeOption>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
