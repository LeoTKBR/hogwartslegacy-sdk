#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class URichTextBlock;

    // Super Size: 0x2E8
    // Size: 0x308 (unaligned: 0x301, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NoFlyHud_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UPhoenixTextBlock* ErrorMessage{}; // 0x2F0
        URichTextBlock* timeText{}; // 0x2F8
        bool NewVar_0{}; // 0x300

        // Functions.
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_NoFlyHud.UI_BP_NoFlyHud_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Show(FName& ErrorKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_NoFlyHud.UI_BP_NoFlyHud_C:Show", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorKey, FName, 0x0)
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_NoFlyHud.UI_BP_NoFlyHud_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NoFlyHud(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_NoFlyHud.UI_BP_NoFlyHud_C:ExecuteUbergraph_UI_BP_NoFlyHud", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
