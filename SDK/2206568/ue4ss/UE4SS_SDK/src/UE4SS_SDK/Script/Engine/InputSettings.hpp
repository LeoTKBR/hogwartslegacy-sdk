#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/CollidingGroupsDefinition.hpp>
#include <UE4SS_SDK/Script/Engine/EMouseCaptureMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMouseLockMode.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionSpeechMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisConfigEntry.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputComponent.hpp>
#include <UE4SS_SDK/Script/Engine/InputGroupHeader.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerInput.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UInputComponent;
    class UInputSettings;
    class UPlayerInput;

    // Super Size: 0x28
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UInputSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FInputAxisConfigEntry> AxisConfig{}; // 0x28
        uint8 bAltEnterTogglesFullscreen : 1{}; // 0x38 (0x1)
        uint8 bF11TogglesFullscreen : 1{}; // 0x38 (0x2)
        uint8 bUseMouseForTouch : 1{}; // 0x38 (0x4)
        uint8 bEnableMouseSmoothing : 1{}; // 0x38 (0x8)
        uint8 bEnableFOVScaling : 1{}; // 0x38 (0x10)
        uint8 bCaptureMouseOnLaunch : 1{}; // 0x38 (0x20)
        uint8 bDefaultViewportMouseLock : 1{}; // 0x38 (0x40)
        uint8 bAlwaysShowTouchInterface : 1{}; // 0x38 (0x80)
        uint8 bShowConsoleOnFourFingerTap : 1{}; // 0x39 (0x1)
        uint8 bEnableGestureRecognizer : 1{}; // 0x39 (0x2)
        uint8 padding_1 : 1{}; // 0x39 (0x4)
        uint8 padding_2 : 1{}; // 0x39 (0x8)
        uint8 padding_3 : 1{}; // 0x39 (0x10)
        uint8 padding_4 : 1{}; // 0x39 (0x20)
        uint8 padding_5 : 1{}; // 0x39 (0x40)
        uint8 padding_6 : 1{}; // 0x39 (0x80)
        bool bUseAutocorrect{}; // 0x3A
        uint8 padding_7[0x5]{}; // 0x3B
        TArray<FString> ExcludedAutocorrectOS{}; // 0x40
        TArray<FString> ExcludedAutocorrectCultures{}; // 0x50
        TArray<FString> ExcludedAutocorrectDeviceModels{}; // 0x60
        EMouseCaptureMode DefaultViewportMouseCaptureMode{}; // 0x70
        EMouseLockMode DefaultViewportMouseLockMode{}; // 0x71
        uint8 padding_8[0x2]{}; // 0x72
        float FOVScale{}; // 0x74
        float DoubleClickTime{}; // 0x78
        uint8 padding_9[0x4]{}; // 0x7C
        TArray<FInputActionKeyMapping> ActionMappings{}; // 0x80
        TArray<FInputAxisKeyMapping> AxisMappings{}; // 0x90
        TArray<FInputActionSpeechMapping> SpeechMappings{}; // 0xA0
        TArray<FCollidingGroupsDefinition> CollidingGroupsDefinitions{}; // 0xB0
        TArray<FInputGroupHeader> MappingGroupHeaders{}; // 0xC0
        TSoftClassPtr<UPlayerInput> DefaultPlayerInputClass{}; // 0xD0
        TSoftClassPtr<UInputComponent> DefaultInputComponentClass{}; // 0xF8
        FSoftObjectPath DefaultTouchInterface{}; // 0x120
        FKey ConsoleKey{}; // 0x138
        TArray<FKey> ConsoleKeys{}; // 0x150

        // Functions.
        void SaveKeyMappings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:SaveKeyMappings", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveAxisMapping(FInputAxisKeyMapping& KeyMapping, bool bForceRebuildKeymaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:RemoveAxisMapping", 57)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyMapping, FInputAxisKeyMapping, 0x0)
        }
        void RemoveActionMapping(FInputActionKeyMapping& KeyMapping, bool bForceRebuildKeymaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:RemoveActionMapping", 57)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyMapping, FInputActionKeyMapping, 0x0)
        }
        bool IsActionCollidingWithAxis(FInputActionKeyMapping& ActionMapping, FInputAxisKeyMapping& AxisMapping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:IsActionCollidingWithAxis", 113)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionMapping, FInputActionKeyMapping, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisMapping, FInputAxisKeyMapping, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static UInputSettings* GetInputSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetInputSettings", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__InputSettings")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInputSettings*, 0x0)
        }
        void GetAxisNames(TArray<FName>& AxisNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetAxisNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisNames, TArray<FName>, 0x0)
        }
        void GetAxisMappingCollisions(FInputAxisKeyMapping& NewAxisMapping, TArray<FInputActionKeyMapping>& OutCollidingActionMappings, TArray<FInputAxisKeyMapping>& OutCollidingAxisMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetAxisMappingCollisions", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewAxisMapping, FInputAxisKeyMapping, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCollidingActionMappings, TArray<FInputActionKeyMapping>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCollidingAxisMappings, TArray<FInputAxisKeyMapping>, 0x48)
        }
        void GetAxisMappingByName(FName InAxisName, TArray<FInputAxisKeyMapping>& OutMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetAxisMappingByName", 24)
            UE_COPY_PROPERTY_CUSTOM(InAxisName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMappings, TArray<FInputAxisKeyMapping>, 0x8)
        }
        void GetActionNames(TArray<FName>& ActionNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetActionNames", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActionNames, TArray<FName>, 0x0)
        }
        void GetActionMappingCollisions(FInputActionKeyMapping& NewActionMapping, TArray<FInputActionKeyMapping>& OutCollidingActionMappings, TArray<FInputAxisKeyMapping>& OutCollidingAxisMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetActionMappingCollisions", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewActionMapping, FInputActionKeyMapping, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCollidingActionMappings, TArray<FInputActionKeyMapping>, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCollidingAxisMappings, TArray<FInputAxisKeyMapping>, 0x48)
        }
        void GetActionMappingByName(FName InActionName, TArray<FInputActionKeyMapping>& OutMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:GetActionMappingByName", 24)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMappings, TArray<FInputActionKeyMapping>, 0x8)
        }
        void ForceRebuildKeymaps()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:ForceRebuildKeymaps", 0)
            UE_CALL_FUNCTION()
        }
        void AddAxisMapping(FInputAxisKeyMapping& KeyMapping, bool bForceRebuildKeymaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:AddAxisMapping", 57)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyMapping, FInputAxisKeyMapping, 0x0)
        }
        void AddActionMapping(FInputActionKeyMapping& KeyMapping, bool bForceRebuildKeymaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputSettings:AddActionMapping", 57)
            UE_COPY_PROPERTY_CUSTOM(bForceRebuildKeymaps, bool, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyMapping, FInputActionKeyMapping, 0x0)
        }
    };


}
