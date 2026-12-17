#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixRichTextBlock;

    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Oppugno_Indicator_OffScreen_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UOverlay* ArrowOverlay{}; // 0x2F0
        UPhoenixRichTextBlock* ButtonPrompt{}; // 0x2F8
        UImage* TargetArrow{}; // 0x300

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator_OffScreen.UI_BP_Oppugno_Indicator_OffScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void RotateIndicator(UObject* Caller, FVector& Vector)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator_OffScreen.UI_BP_Oppugno_Indicator_OffScreen_C:RotateIndicator", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x8)
        }
        void ExecuteUbergraph_UI_BP_Oppugno_Indicator_OffScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Oppugno_Indicator_OffScreen.UI_BP_Oppugno_Indicator_OffScreen_C:ExecuteUbergraph_UI_BP_Oppugno_Indicator_OffScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
