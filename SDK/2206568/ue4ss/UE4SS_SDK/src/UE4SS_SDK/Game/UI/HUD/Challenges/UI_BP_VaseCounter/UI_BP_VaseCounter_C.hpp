#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_VaseCounter_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* Intro{}; // 0x2F0
        UBorder* Border_2{}; // 0x2F8
        UImage* CounterBG{}; // 0x300
        UPhoenixTextBlock* CounterText{}; // 0x308
        UImage* EnemyIcon{}; // 0x310

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void VaseBroken(UObject* Caller, int32 Int1, int32 Int2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:VaseBroken", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Int1, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ShowVaseCounter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:ShowVaseCounter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideVaseCounter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:HideVaseCounter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowVaseCounterNoIcon(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:ShowVaseCounterNoIcon", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_VaseCounter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Challenges/UI_BP_VaseCounter.UI_BP_VaseCounter_C:ExecuteUbergraph_UI_BP_VaseCounter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
