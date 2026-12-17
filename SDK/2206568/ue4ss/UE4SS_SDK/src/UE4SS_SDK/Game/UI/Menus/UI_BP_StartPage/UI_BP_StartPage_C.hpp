#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/StartPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_FullBackgroundSmoke_C;
    class UUI_BP_Title_C;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_StartPage_C : public WSDK::UStartPageWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* ReturnIntro{}; // 0x388
        UWidgetAnimation* NotSignedIn{}; // 0x390
        UWidgetAnimation* StartFadeOut{}; // 0x398
        UPhoenixImage* FadeToBlack{}; // 0x3A0
        UUI_BP_Title_C* hogwartsLogo{}; // 0x3A8
        UPhoenixTextBlock* HydraID{}; // 0x3B0
        UPhoenixRichTextBlock* PressStartText{}; // 0x3B8
        UPhoenixTextBlock* ProfileName{}; // 0x3C0
        UUI_BP_FullBackgroundSmoke_C* UI_BP_FullBackgroundSmoke{}; // 0x3C8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetProfileString(FString& ProfileName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:SetProfileString", 16)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHydraString(FString& ProfileName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:SetHydraString", 16)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLoggedIn(bool bIsLoggedIn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:SetIsLoggedIn", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsLoggedIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_StartPage_hogwartsLogo_K2Node_ComponentBoundEvent_0_LogoAnimationIsFinished__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:BndEvt__UI_BP_StartPage_hogwartsLogo_K2Node_ComponentBoundEvent_0_LogoAnimationIsFinished__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_StartPage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_StartPage.UI_BP_StartPage_C:ExecuteUbergraph_UI_BP_StartPage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
