#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixTextBlock;
    class UProgressBar;
    class UUI_BP_FullBackgroundSmoke_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x390 (unaligned: 0x38F, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PSO_FS_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* FrontendFadeOut{}; // 0x330
        UOverlay* backgroundOverlay{}; // 0x338
        UImage* BlackFadeImage{}; // 0x340
        UProgressBar* CompileProgressBar{}; // 0x348
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x350
        UPhoenixTextBlock* PSODesc{}; // 0x358
        UPhoenixTextBlock* PSOTitle{}; // 0x360
        UUI_BP_FullBackgroundSmoke_C* UI_BP_FullBackgroundSmoke{}; // 0x368
        FMulticastScriptDelegate PSOComplete{}; // 0x370
        bool MinDurationComplete{}; // 0x380
        bool CompileComplete{}; // 0x381
        bool MaxDurationExceeded{}; // 0x382
        uint8 padding_1[0x1]{}; // 0x383
        float MinScreenDuration{}; // 0x384
        float MaxScreenDuration{}; // 0x388
        bool ExitRequested{}; // 0x38C
        bool IsFrontend{}; // 0x38D
        bool IsPrecompilationPaused{}; // 0x38E

        // Functions.
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void RequestExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:RequestExit", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void PSOUpdate(float progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:PSOUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMinDurationCompleted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:OnMinDurationCompleted", 0)
            UE_CALL_FUNCTION()
        }
        void EmergencyTimeout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:EmergencyTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void StartListening()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:StartListening", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FrontendFadeOut_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:WidgetAnimationEvt_FrontendFadeOut_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_PSO_FS(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:ExecuteUbergraph_UI_BP_PSO_FS", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PSOComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PSO_FS.UI_BP_PSO_FS_C:PSOComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
