#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UVerticalBox;
    class UWidgetSwitcher;

    // Super Size: 0x3C8
    // Size: 0x7C8 (unaligned: 0x7C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Settings_GamepadControls_C : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C8
        UPhoenixRichTextBlock* AccessMapGraphic{}; // 0x3D0
        UPhoenixRichTextBlock* AccessMapGraphic_1{}; // 0x3D8
        UPhoenixRichTextBlock* AccessMapGraphic_2{}; // 0x3E0
        UPhoenixRichTextBlock* AccessMapGraphic_3{}; // 0x3E8
        UPhoenixRichTextBlock* AccessMapText{}; // 0x3F0
        UPhoenixRichTextBlock* AccessMapText_1{}; // 0x3F8
        UPhoenixRichTextBlock* AccessMapText_2{}; // 0x400
        UPhoenixRichTextBlock* AccessMapText_3{}; // 0x408
        UPhoenixRichTextBlock* aim{}; // 0x410
        UVerticalBox* broom_LeftColumn{}; // 0x418
        UVerticalBox* broom_RightColumn{}; // 0x420
        UImage* controllerImage{}; // 0x428
        UWidgetSwitcher* controlSwitcher{}; // 0x430
        UHorizontalBox* controlTabMenu{}; // 0x438
        UPhoenixRichTextBlock* DisableLockOnGraphic{}; // 0x440
        UPhoenixRichTextBlock* DisableLockOnText{}; // 0x448
        UPhoenixRichTextBlock* DPadDownGraphic_2{}; // 0x450
        UPhoenixRichTextBlock* DPadDownText{}; // 0x458
        UPhoenixRichTextBlock* DPadLeftGraphic{}; // 0x460
        UPhoenixRichTextBlock* DPadLeftGraphic_1{}; // 0x468
        UPhoenixRichTextBlock* DPadLeftGraphic_2{}; // 0x470
        UPhoenixRichTextBlock* DPadLeftGraphic_7{}; // 0x478
        UPhoenixRichTextBlock* DPadLeftText{}; // 0x480
        UPhoenixRichTextBlock* DPadLeftText_1{}; // 0x488
        UPhoenixRichTextBlock* DPadLeftText_2{}; // 0x490
        UPhoenixRichTextBlock* DPadLeftText_7{}; // 0x498
        UPhoenixRichTextBlock* DPadRightGraphic{}; // 0x4A0
        UPhoenixRichTextBlock* DPadRightGraphic_1{}; // 0x4A8
        UPhoenixRichTextBlock* DPadRightGraphic_2{}; // 0x4B0
        UPhoenixRichTextBlock* DPadRightGraphic_7{}; // 0x4B8
        UPhoenixRichTextBlock* DPadRightText{}; // 0x4C0
        UPhoenixRichTextBlock* DPadRightText_1{}; // 0x4C8
        UPhoenixRichTextBlock* DPadRightText_2{}; // 0x4D0
        UPhoenixRichTextBlock* DPadRightText_7{}; // 0x4D8
        UPhoenixRichTextBlock* DPadUpGraphic{}; // 0x4E0
        UPhoenixRichTextBlock* DPadUpGraphic_2{}; // 0x4E8
        UPhoenixRichTextBlock* DPadUpText_2{}; // 0x4F0
        UPhoenixRichTextBlock* FaceButtonBottomGraphic{}; // 0x4F8
        UPhoenixRichTextBlock* FaceButtonBottomGraphic_2{}; // 0x500
        UPhoenixRichTextBlock* FaceButtonBottomText{}; // 0x508
        UPhoenixRichTextBlock* FaceButtonBottomText_2{}; // 0x510
        UPhoenixRichTextBlock* FaceButtonLeftGraphic{}; // 0x518
        UPhoenixRichTextBlock* FaceButtonLeftText{}; // 0x520
        UPhoenixRichTextBlock* FaceButtonRightGraphic{}; // 0x528
        UPhoenixRichTextBlock* FaceButtonRightGraphic_2{}; // 0x530
        UPhoenixRichTextBlock* FaceButtonRightGraphic_3{}; // 0x538
        UPhoenixRichTextBlock* FaceButtonRightText{}; // 0x540
        UPhoenixRichTextBlock* FaceButtonRightText_2{}; // 0x548
        UPhoenixRichTextBlock* FaceButtonRightText_3{}; // 0x550
        UPhoenixRichTextBlock* FaceButtonTopGraphic{}; // 0x558
        UPhoenixRichTextBlock* FaceButtonTopText1{}; // 0x560
        UPhoenixRichTextBlock* FaceButtonTopText2{}; // 0x568
        UPhoenixRichTextBlock* finisherLB{}; // 0x570
        UPhoenixTextBlock* FinisherPlus{}; // 0x578
        UPhoenixRichTextBlock* finisherRB{}; // 0x580
        UPhoenixRichTextBlock* FinisherText{}; // 0x588
        UVerticalBox* gameplay_LeftColumn{}; // 0x590
        UVerticalBox* gameplay_RightColumn{}; // 0x598
        UPhoenixRichTextBlock* LeftBumper{}; // 0x5A0
        UPhoenixRichTextBlock* LeftBumperText1{}; // 0x5A8
        UPhoenixRichTextBlock* LeftBumperText2{}; // 0x5B0
        UPhoenixRichTextBlock* LeftStickClickGraphic_1{}; // 0x5B8
        UPhoenixRichTextBlock* LeftStickClickText_1{}; // 0x5C0
        UPhoenixRichTextBlock* LeftTrigger{}; // 0x5C8
        UPhoenixRichTextBlock* LeftTriggerGraphic_2{}; // 0x5D0
        UPhoenixRichTextBlock* LeftTriggerGraphic_5{}; // 0x5D8
        UPhoenixRichTextBlock* LeftTriggerText_2{}; // 0x5E0
        UPhoenixRichTextBlock* LeftTriggerText_5{}; // 0x5E8
        UVerticalBox* mountFlying_Left{}; // 0x5F0
        UVerticalBox* mountFlying_Right{}; // 0x5F8
        UVerticalBox* mountGroiund_Right{}; // 0x600
        UVerticalBox* mountGround_Left{}; // 0x608
        UPhoenixRichTextBlock* MoveCameraGraphic{}; // 0x610
        UPhoenixRichTextBlock* MoveCameraGraphic_1{}; // 0x618
        UPhoenixRichTextBlock* MoveCameraGraphic_2{}; // 0x620
        UPhoenixRichTextBlock* MoveCameraText{}; // 0x628
        UPhoenixRichTextBlock* MoveCameraText_1{}; // 0x630
        UPhoenixRichTextBlock* MoveCameraText_2{}; // 0x638
        UPhoenixRichTextBlock* MoveGraphic{}; // 0x640
        UPhoenixRichTextBlock* MoveGraphic_1{}; // 0x648
        UPhoenixRichTextBlock* MoveGraphic_2{}; // 0x650
        UPhoenixRichTextBlock* MoveGraphic_3{}; // 0x658
        UPhoenixRichTextBlock* MoveText{}; // 0x660
        UPhoenixRichTextBlock* MoveText_1{}; // 0x668
        UPhoenixRichTextBlock* MoveText_2{}; // 0x670
        UPhoenixRichTextBlock* MoveText_3{}; // 0x678
        UPhoenixRichTextBlock* OptionsGraphic{}; // 0x680
        UPhoenixRichTextBlock* OptionsGraphic_1{}; // 0x688
        UPhoenixRichTextBlock* OptionsGraphic_2{}; // 0x690
        UPhoenixRichTextBlock* OptionsGraphic_3{}; // 0x698
        UPhoenixRichTextBlock* OptionsText{}; // 0x6A0
        UPhoenixRichTextBlock* OptionsText_1{}; // 0x6A8
        UPhoenixRichTextBlock* OptionsText_2{}; // 0x6B0
        UPhoenixRichTextBlock* OptionsText_3{}; // 0x6B8
        UPhoenixRichTextBlock* quickPathSelection{}; // 0x6C0
        UPhoenixRichTextBlock* quickPathSelection_1{}; // 0x6C8
        UPhoenixRichTextBlock* RightBumperGraphic{}; // 0x6D0
        UPhoenixRichTextBlock* RightBumperText{}; // 0x6D8
        UPhoenixRichTextBlock* RightStickGraphic{}; // 0x6E0
        UPhoenixRichTextBlock* RightStickText1{}; // 0x6E8
        UPhoenixRichTextBlock* RightStickText2{}; // 0x6F0
        UPhoenixRichTextBlock* RightTriggerGraphic{}; // 0x6F8
        UPhoenixRichTextBlock* RightTriggerGraphic_1{}; // 0x700
        UPhoenixRichTextBlock* RightTriggerGraphic_2{}; // 0x708
        UPhoenixRichTextBlock* RightTriggerGraphic_3{}; // 0x710
        UPhoenixRichTextBlock* RightTriggerGraphic_4{}; // 0x718
        UPhoenixRichTextBlock* RightTriggerGraphic_5{}; // 0x720
        UPhoenixRichTextBlock* RightTriggerGraphic_6{}; // 0x728
        UPhoenixRichTextBlock* RightTriggerGraphic_7{}; // 0x730
        UPhoenixRichTextBlock* RightTriggerGraphic_8{}; // 0x738
        UPhoenixRichTextBlock* RightTriggerGraphic_9{}; // 0x740
        UPhoenixRichTextBlock* RightTriggerGraphic_10{}; // 0x748
        UPhoenixTextBlock* RightTriggerPlus{}; // 0x750
        UPhoenixTextBlock* RightTriggerPlus2{}; // 0x758
        UPhoenixRichTextBlock* RightTriggerText{}; // 0x760
        UPhoenixRichTextBlock* RightTriggerText_1{}; // 0x768
        UPhoenixRichTextBlock* RightTriggerText_2{}; // 0x770
        UPhoenixRichTextBlock* RightTriggerText_10{}; // 0x778
        UPhoenixRichTextBlock* RightTriggerText1{}; // 0x780
        UPhoenixRichTextBlock* RightTriggerText2{}; // 0x788
        UPhoenixRichTextBlock* RightTriggerText3{}; // 0x790
        UPhoenixTextBlock* schemeTitle{}; // 0x798
        UPhoenixRichTextBlock* SprintGraphic{}; // 0x7A0
        UPhoenixRichTextBlock* SprintText{}; // 0x7A8
        int32 ControlIndex{}; // 0x7B0
        uint8 padding_1[0x4]{}; // 0x7B4
        TArray<FString> ControlSchemeTitles{}; // 0x7B8

        // Functions.
        void SetMountFlyingLayout(bool IsSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:SetMountFlyingLayout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMountGroundLayout(bool IsSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:SetMountGroundLayout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBroomLayout(bool IsSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:SetBroomLayout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameplayLayout(bool IsSouthpaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:SetGameplayLayout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSouthpaw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshLayout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:RefreshLayout", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGamepadImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:UpdateGamepadImage", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SwitchCategories(int32 Direction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:SwitchCategories", 4)
            UE_COPY_PROPERTY_CUSTOM(Direction, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitControlCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:InitControlCategories", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Settings_GamepadControls(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_GamepadControls.UI_BP_Settings_GamepadControls_C:ExecuteUbergraph_UI_BP_Settings_GamepadControls", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
