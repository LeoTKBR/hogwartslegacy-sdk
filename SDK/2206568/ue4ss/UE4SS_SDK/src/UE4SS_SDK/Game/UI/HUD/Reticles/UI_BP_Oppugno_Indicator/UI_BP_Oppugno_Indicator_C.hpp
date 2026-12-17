#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/UserWidget_LockOnReticle.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixRichTextBlock;

    // Super Size: 0x2F0
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Oppugno_Indicator_C : public WSDK::UUserWidget_LockOnReticle
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        UPhoenixRichTextBlock* ButtonPrompt{}; // 0x2F8

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator.UI_BP_Oppugno_Indicator_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ShowButtonGraphicsFlagChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator.UI_BP_Oppugno_Indicator_C:ShowButtonGraphicsFlagChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Oppugno_Indicator(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator.UI_BP_Oppugno_Indicator_C:ExecuteUbergraph_UI_BP_Oppugno_Indicator", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
