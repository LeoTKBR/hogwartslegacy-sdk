#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class UTexture2D;
    class UUI_BP_SparkleBurst_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Title_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* StartFadeIn_Title{}; // 0x270
        UWidgetAnimation* StartFadeIn{}; // 0x278
        UWidgetAnimation* StartFadeOut{}; // 0x280
        UUI_BP_SparkleBurst_C* burst1{}; // 0x288
        UUI_BP_SparkleBurst_C* burst2{}; // 0x290
        UUI_BP_SparkleBurst_C* burst3{}; // 0x298
        UUI_BP_SparkleBurst_C* burst4{}; // 0x2A0
        UUI_BP_SparkleBurst_C* burst5{}; // 0x2A8
        UPhoenixImage* mainGodray1{}; // 0x2B0
        UOverlay* Overlay_Bloom{}; // 0x2B8
        UPhoenixImage* PhoenixImage_FrontSparkels{}; // 0x2C0
        UImage* TitleLogo{}; // 0x2C8
        bool sparkles{}; // 0x2D0
        uint8 padding_1[0x7]{}; // 0x2D1
        FMulticastScriptDelegate LogoIsReady{}; // 0x2D8
        bool LogoLoaded{}; // 0x2E8
        bool GlowLoaded{}; // 0x2E9
        bool ShowIsPending{}; // 0x2EA
        uint8 padding_2[0x5]{}; // 0x2EB
        UWidgetAnimation* PendingAnim{}; // 0x2F0
        FMulticastScriptDelegate LogoAnimationIsFinished{}; // 0x2F8

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_Title_5()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_5", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Title_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_4", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Title_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Title_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Title_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Title_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SequenceEvent__ENTRYPOINTUI_BP_Title_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetGlarePos(FVector2D InPosition)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SetGlarePos", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPosition.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPosition.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetHogwartsLogoLocale()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:SetHogwartsLogoLocale", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PlayBurst1", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PlayBurst2", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PlayBurst3", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PlayBurst4", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBurst5()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PlayBurst5", 0)
            UE_CALL_FUNCTION()
        }
        void ReadyForPressStartReveal()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:ReadyForPressStartReveal", 0)
            UE_CALL_FUNCTION()
        }
        void OnHogwartsLogoLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:OnHogwartsLogoLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnHogwartsLogoGlowsLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:OnHogwartsLogoGlowsLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMainTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:ShowMainTitle", 0)
            UE_CALL_FUNCTION()
        }
        void HideMainTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:HideMainTitle", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMainTitleIntro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:ShowMainTitleIntro", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Title(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:ExecuteUbergraph_UI_BP_Title", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LogoAnimationIsFinished__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:LogoAnimationIsFinished__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LogoIsReady__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_Title.UI_BP_Title_C:LogoIsReady__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
