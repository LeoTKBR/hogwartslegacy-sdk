#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixHUD.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBP_HUD_Audio_C;
    class UObject;
    class USceneComponent;
    class UUserWidget;

    // Super Size: 0x610
    // Size: 0x638 (unaligned: 0x638, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixHud_C : public WSDK::APhoenixHUD
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x610
        USceneComponent* DefaultSceneRoot{}; // 0x618
        UUserWidget* Subtitle_HUD{}; // 0x620
        bool HideHUD_Override{}; // 0x628
        bool LockVisibility{}; // 0x629
        uint8 padding_1[0x6]{}; // 0x62A
        UBP_HUD_Audio_C* AudioHUD{}; // 0x630

        // Functions.
        void GetSubtitleHUD(UUserWidget*& SubtitleHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:GetSubtitleHUD", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SubtitleHUD, UUserWidget*, 0x0)
        }
        void MakeHudWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:MakeHudWidget", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetHudWidgetVisibility(ESlateVisibility Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:I_SetHudWidgetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetHudElementVisibility(FString& HUDElementName, ESlateVisibility Visibility, FString& Context, UObject* Provider)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:I_SetHudElementVisibility", 48)
            UE_COPY_PROPERTY_CUSTOM(HUDElementName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x28)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleHUD(bool Show, bool AllowSelectiveTicking, bool AllowAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:ToggleHUD", 3)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowSelectiveTicking, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(AllowAnimation, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_PhoenixHud(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/CallOuts/PhoenixHud.PhoenixHud_C:ExecuteUbergraph_PhoenixHud", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
