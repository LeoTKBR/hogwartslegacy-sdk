#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LogoAndLegal_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* Bink{}; // 0x270
        UVerticalBox* content{}; // 0x278
        UImage* InstaLod{}; // 0x280
        UImage* Mercuna{}; // 0x288
        UImage* Oodle{}; // 0x290
        UImage* SpeedTree{}; // 0x298
        UImage* UnrealEngine{}; // 0x2A0
        UImage* Wwise{}; // 0x2A8

        // Functions.
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_LogoAndLegal.UI_BP_LogoAndLegal_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_LogoAndLegal.UI_BP_LogoAndLegal_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_LogoAndLegal.UI_BP_LogoAndLegal_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_LogoAndLegal.UI_BP_LogoAndLegal_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LogoAndLegal(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_LogoAndLegal.UI_BP_LogoAndLegal_C:ExecuteUbergraph_UI_BP_LogoAndLegal", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
