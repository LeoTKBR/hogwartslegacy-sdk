#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UPhoenixImage;
    class UUI_BP_AutosaveDisclaimer_C;
    class UUI_BP_Benchmark_C;
    class UUI_BP_EULA_C;
    class UUI_BP_FirstFlowAccessibility_C;
    class UUI_BP_FirstPlayCalibration_C;
    class UUI_BP_FullBackgroundSmoke_C;
    class UUI_BP_LanguageSelect_C;
    class UUI_BP_LogoAndLegal_C;
    class UUI_BP_NextGenPerf_C;
    class UUI_BP_PSO_FS_C;
    class UUI_BP_WbGamesSignin_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0x470 (unaligned: 0x46F, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FirstTimeFlow_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* EndFlow{}; // 0x378
        UWidgetAnimation* fadeInClouds{}; // 0x380
        UWidgetAnimation* FadeOutBG{}; // 0x388
        UWidgetAnimation* BlackScrimFade{}; // 0x390
        UWidgetAnimation* Done{}; // 0x398
        UWidgetAnimation* FadeIn{}; // 0x3A0
        UWidgetAnimation* FadeOut{}; // 0x3A8
        UCanvasPanel* Autosave{}; // 0x3B0
        UUI_BP_AutosaveDisclaimer_C* AutosaveDisclaimer{}; // 0x3B8
        UPhoenixImage* backgroundBlackScreen{}; // 0x3C0
        UCanvasPanel* benchmark{}; // 0x3C8
        UImage* BlackOverlay{}; // 0x3D0
        UCanvasPanel* EULApanel{}; // 0x3D8
        UUI_BP_LanguageSelect_C* LanguageSelectScreen{}; // 0x3E0
        UUI_BP_NextGenPerf_C* NextGenPerformance{}; // 0x3E8
        UWidgetSwitcher* Switcher{}; // 0x3F0
        UBorder* switcherBorder{}; // 0x3F8
        UUI_BP_Benchmark_C* UI_BP_Benchmark{}; // 0x400
        UUI_BP_EULA_C* UI_BP_EULA{}; // 0x408
        UUI_BP_FirstFlowAccessibility_C* UI_BP_FirstFlowAccessibility{}; // 0x410
        UUI_BP_FirstPlayCalibration_C* UI_BP_FirstPlayCalibration{}; // 0x418
        UUI_BP_FullBackgroundSmoke_C* UI_BP_FullBackgroundSmoke{}; // 0x420
        UUI_BP_LogoAndLegal_C* UI_BP_LogoAndLegal{}; // 0x428
        UUI_BP_PSO_FS_C* UI_BP_PSO_FS{}; // 0x430
        UUI_BP_WbGamesSignin_C* WBSignIn{}; // 0x438
        UCanvasPanel* WBSignInPanel{}; // 0x440
        float DisplayDuration{}; // 0x448
        uint8 padding_1[0x4]{}; // 0x44C
        FMulticastScriptDelegate SequenceComplete{}; // 0x450
        int32 houseIndex{}; // 0x460
        float BenchmarkDuration{}; // 0x464
        float BenchmarkStart{}; // 0x468
        bool HDRActorNeedsHide{}; // 0x46C
        bool HDRActorShowing{}; // 0x46D
        bool CloudsShowing{}; // 0x46E

        // Functions.
        void ShouldSkipLegalScreen(bool& bHideLegalScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ShouldSkipLegalScreen", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHideLegalScreen, bool, 0x0)
        }
        void RemoveUnusedScreens()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:RemoveUnusedScreens", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:DisplayWidget", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void ShouldSkipPSO(bool& ShouldSkip)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ShouldSkipPSO", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShouldSkip, bool, 0x0)
        }
        void ConditionallyHandleEULA()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ConditionallyHandleEULA", 0)
            UE_CALL_FUNCTION()
        }
        void ConditionallyHandleFirstFlowAccessibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ConditionallyHandleFirstFlowAccessibility", 0)
            UE_CALL_FUNCTION()
        }
        void ConditionallyHandleHDRScreen(bool IsShowing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ConditionallyHandleHDRScreen", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShowing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchToNextWidget(bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:SwitchToNextWidget", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
        }
        void TriggerNext()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:TriggerNext", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Done_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:WidgetAnimationEvt_Done_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_EULA_K2Node_ComponentBoundEvent_0_EulaAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_EULA_K2Node_ComponentBoundEvent_0_EulaAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstPlayCalibration_K2Node_ComponentBoundEvent_1_BrightnessAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstPlayCalibration_K2Node_ComponentBoundEvent_1_BrightnessAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_WBSignIn_K2Node_ComponentBoundEvent_2_WBSignInContinue__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_WBSignIn_K2Node_ComponentBoundEvent_2_WBSignInContinue__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_3_BenchmarkAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_3_BenchmarkAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeIn_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:WidgetAnimationEvt_FadeIn_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_PSO_FS_K2Node_ComponentBoundEvent_4_PSOComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_PSO_FS_K2Node_ComponentBoundEvent_4_PSOComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeOutBG_K2Node_WidgetAnimationEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:WidgetAnimationEvt_FadeOutBG_K2Node_WidgetAnimationEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_5_OnHDRScreenToggled__DelegateSignature(bool IsShown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_5_OnHDRScreenToggled__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_6_DesiredCursorStateChanged__DelegateSignature(bool WantsCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_Benchmark_K2Node_ComponentBoundEvent_6_DesiredCursorStateChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(WantsCursor, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstFlowAccessibility_K2Node_ComponentBoundEvent_7_ChangesComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstFlowAccessibility_K2Node_ComponentBoundEvent_7_ChangesComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstPlayCalibration_K2Node_ComponentBoundEvent_8_HDRBrightnessAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstPlayCalibration_K2Node_ComponentBoundEvent_8_HDRBrightnessAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstFlowAccessibility_K2Node_ComponentBoundEvent_9_CursorChangeRequested__DelegateSignature(bool WantsToShowCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_UI_BP_FirstFlowAccessibility_K2Node_ComponentBoundEvent_9_CursorChangeRequested__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(WantsToShowCursor, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_LanguageSelectScreen_K2Node_ComponentBoundEvent_10_LanguageSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_LanguageSelectScreen_K2Node_ComponentBoundEvent_10_LanguageSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstTimeFlow_NextGenPerformance_K2Node_ComponentBoundEvent_11_PerfScreenDismissed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:BndEvt__UI_BP_FirstTimeFlow_NextGenPerformance_K2Node_ComponentBoundEvent_11_PerfScreenDismissed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FirstTimeFlow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:ExecuteUbergraph_UI_BP_FirstTimeFlow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstTimeFlow.UI_BP_FirstTimeFlow_C:SequenceComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
