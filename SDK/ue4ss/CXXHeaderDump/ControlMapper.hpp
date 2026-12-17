#ifndef UE4SS_SDK_ControlMapper_HPP
#define UE4SS_SDK_ControlMapper_HPP

#include "ControlMapper_enums.hpp"

struct FActionToGameLogicInfo : public FInputToGameLogicInfo
{
}; // Size: 0xC

struct FAxisToGameLogicInfo : public FInputToGameLogicInfo
{
    FName_GameLogicVarFloat FloatVarName;                                             // 0x000C (size: 0x8)
    float EnterValue;                                                                 // 0x0014 (size: 0x4)
    float ExitValue;                                                                  // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FBlueprintCustomInputAxisDelegateBinding : public FBlueprintInputDelegateBinding
{
    FName InputAxisName;                                                              // 0x0004 (size: 0x8)
    FName FunctionNameToBind;                                                         // 0x000C (size: 0x8)

}; // Size: 0x14

struct FCustomBlueprintAnalogInputDelegateBinding : public FBlueprintInputActionDelegateBinding
{
    class UWatcherRecord* WatcherRecord;                                              // 0x0018 (size: 0x8)
    FSplitWindow SplitWindow;                                                         // 0x0020 (size: 0x8)
    bool bUsesGameLogic;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FCustomBlueprintInputDelegateBinding : public FBlueprintInputActionDelegateBinding
{
    class UWatcherRecord* WatcherRecord;                                              // 0x0018 (size: 0x8)
    FSplitWindow SplitWindow;                                                         // 0x0020 (size: 0x8)
    bool bUsesGameLogic;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FCustomBlueprintStickInputDelegateBinding : public FBlueprintInputActionDelegateBinding
{
    class UWatcherRecord* WatcherRecord;                                              // 0x0018 (size: 0x8)
    FSplitWindow SplitWindow;                                                         // 0x0020 (size: 0x8)
    bool bUsesGameLogic;                                                              // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FInputContextWithType
{
    FName ContextName;                                                                // 0x0000 (size: 0x8)
    TEnumAsByte<EInputContextLogicType::Type> ContextLogicType;                       // 0x0008 (size: 0x1)
    bool bInitialValue;                                                               // 0x0009 (size: 0x1)
    bool bDebugValueChange;                                                           // 0x000A (size: 0x1)

}; // Size: 0xC

struct FInputContextWithTypeDef
{
    FName ContextName;                                                                // 0x0000 (size: 0x8)
    TEnumAsByte<EInputContextLogicType::Type> ContextLogicType;                       // 0x0008 (size: 0x1)
    bool bInitialValue;                                                               // 0x0009 (size: 0x1)
    bool bDebugValueChange;                                                           // 0x000A (size: 0x1)

}; // Size: 0xC

struct FInputFilter
{
    FName FilterName;                                                                 // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FInputFilterDef
{
    FName FilterName;                                                                 // 0x0000 (size: 0x8)
    TArray<FName> LogicElements;                                                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FInputToGameLogicInfo
{
    FName_GameLogicVarBool BoolVarName;                                               // 0x0000 (size: 0x8)
    bool bExecuteWhenPaused;                                                          // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FName_ControlMapperAction : public FName_GameLogicElement
{
}; // Size: 0x8

struct FName_ControlMapperAxis : public FName_GameLogicElement
{
}; // Size: 0x8

struct FSplitWindow
{
    float QueueOffsetTime;                                                            // 0x0000 (size: 0x4)
    bool bQueueStickDirection;                                                        // 0x0004 (size: 0x1)

}; // Size: 0x8

class UActionToGameLogic : public UInputToGameLogic
{
}; // Size: 0x40

class UAnalogButtonWatcher : public UButtonWatcher
{

    void AnalogValue(float AxisVal);
}; // Size: 0x160

class UAnalogButtonWatcherRecord : public UButtonWatcherRecord
{
    float PressedValue;                                                               // 0x0058 (size: 0x4)
    float ReleasedValue;                                                              // 0x005C (size: 0x4)

}; // Size: 0x60

class UAxisToGameLogic : public UInputToGameLogic
{
}; // Size: 0x50

class UBaseWatcher : public UObject
{
    class UWatcherRecord* WatcherRecord;                                              // 0x00B8 (size: 0x8)

    void FiltersHaveChanged(bool bNewResult);
}; // Size: 0x110

class UButtonWatcher : public UBaseWatcher
{

    void ModifierChanged(bool NewResult);
    void FlushQueuedActions(class UWatcherRecord* InWatcherRecord);
    void ExpressionChanged(bool NewResult);
    void ButtonReleased();
    void ButtonPressed();
    void ActionInitiate();
    void ActionCancel();
}; // Size: 0x158

class UButtonWatcherRecord : public UWatcherRecord
{
}; // Size: 0x58

class UContextFilterComponent : public UGameLogicComponent
{
    TArray<FName> StartingContexts;                                                   // 0x00D8 (size: 0x10)

    void SetContextOnActor(class AActor* InActor, const FInputContextWithType Context, bool bFlag);
    void SetContext(const FInputContextWithType Context, bool bFlag);
    void RemoveFilter(const FInputFilter& InFilter);
    void GetContextOnActor(class AActor* InActor, const FInputContextWithType Context);
    void GetContext(const FInputContextWithType Context);
    void EvaluateFilterOnActor(class AActor* InActor, const FInputFilter InputFilter);
    void EvaluateFilter(const FInputFilter& InFilter);
    void ClearContextOnActor(class AActor* InActor, const FInputContextWithType Context);
    void ClearContext(const FInputContextWithType Context);
    void AddFilter(const FInputFilter& InFilter);
}; // Size: 0x148

class UControlMapperBPFunctionLibrary : public UBlueprintFunctionLibrary
{

    void GetInputAxisValue(class AActor* InputComponentOwner, const FName InputAxisName);
    void EnableCustomInput(class UObject* InputReceiver, class UInputComponent* InputComponent);
    void DisableCustomInput(class UObject* InputReceiver, class UInputComponent* InputComponent);
}; // Size: 0x28

class UControlMapperPlayerInput : public UPlayerInput
{
}; // Size: 0x3B8

class UControlMapperSettings : public UObject
{
    FName_GameLogicRealm UsesRealm;                                                   // 0x0028 (size: 0x8)
    TMap<FName_ControlMapperAction, FActionToGameLogicInfo> ActionToGameLogicBool;    // 0x0030 (size: 0x50)
    TMap<FName_ControlMapperAxis, FAxisToGameLogicInfo> AxisToGameLogicBool;          // 0x0080 (size: 0x50)

}; // Size: 0xD0

class UCustomAnalogInputActionDelegateBinding : public UCustomInputDelegateBinding
{
    TArray<FCustomBlueprintAnalogInputDelegateBinding> InputActionDelegateBindings;   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCustomInputActionDelegateBinding : public UCustomInputDelegateBinding
{
    TArray<FCustomBlueprintInputDelegateBinding> InputActionDelegateBindings;         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCustomInputAxisDelegateBinding : public UCustomInputDelegateBinding
{
    TArray<FBlueprintInputAxisDelegateBinding> InputAxisDelegateBindings;             // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCustomInputDelegateBinding : public UInputDelegateBinding
{
}; // Size: 0x28

class UCustomStickInputActionDelegateBinding : public UCustomInputDelegateBinding
{
    TArray<FCustomBlueprintStickInputDelegateBinding> InputActionDelegateBindings;    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UInputToGameLogic : public UObject
{

    void InputFlushed();
}; // Size: 0x30

class UInputWatcherComponent : public UInputComponent
{
    TArray<UBaseWatcher*> Watchers;                                                   // 0x0158 (size: 0x10)
    TMap<FName, UInputToGameLogic*> InputToGameLogicMap;                              // 0x0190 (size: 0x50)
    TArray<UBaseWatcher*> UpdateWatcherList;                                          // 0x01E0 (size: 0x10)
    class UGameLogicObject* GameLogicObject;                                          // 0x01F0 (size: 0x8)

    void GetGameLogicObject();
    void GetFlickDirection(class AActor* Owner, class UStickFlickWatcherRecord* StickFlickWatcherRecord);
    void FlushQueuedActionsOnOwner(class AActor* Owner, class UWatcherRecord* InWatcherRecord);
    void FlushQueuedActions(class UWatcherRecord* InWatcherRecord);
}; // Size: 0x1F8

class UStickFlickWatcher : public UStickWatcher
{
}; // Size: 0x148

class UStickFlickWatcherRecord : public UStickWatcherRecord
{
    float PreFlickRestTime;                                                           // 0x0060 (size: 0x4)
    float MaxTime;                                                                    // 0x0064 (size: 0x4)
    float MinMagnitude;                                                               // 0x0068 (size: 0x4)

}; // Size: 0x70

class UStickWatcher : public UBaseWatcher
{

    void StickY(float AxisVal);
    void StickX(float AxisVal);
    void GetInputAxes();
    void ActionStop();
    void ActionStart();
    void ActionCancel();
}; // Size: 0x130

class UStickWatcherRecord : public UWatcherRecord
{
    class UCurveFloat* StickMagCurve;                                                 // 0x0058 (size: 0x8)

}; // Size: 0x60

class UTimedButtonWatcher : public UButtonWatcher
{

    void SetChargeTime(float InChargeTime);
    void RestoreChargeTime();
    void ActionStop();
}; // Size: 0x160

class UTimedButtonWatcherRecord : public UButtonWatcherRecord
{
    float ChargeTime;                                                                 // 0x0058 (size: 0x4)

}; // Size: 0x60

class UWatcherRecord : public UObject
{
    TArray<FInputFilter> LogicFilters;                                                // 0x0028 (size: 0x10)
    bool bRequireControlReleaseBeforeActionPressed;                                   // 0x0038 (size: 0x1)
    bool bFilterMustBeTrueAtActionPressed;                                            // 0x0039 (size: 0x1)
    bool bFilterMustBeTrueAtActionReleased;                                           // 0x003A (size: 0x1)
    bool bActionPressedMustHaveBeenSentToSendActionReleased;                          // 0x003B (size: 0x1)
    bool bRequireRepressAfterCancel;                                                  // 0x003C (size: 0x1)
    bool bExecuteWhenPaused;                                                          // 0x003D (size: 0x1)
    bool bModifierRequired;                                                           // 0x003E (size: 0x1)
    FName_GameLogicExpression ModifierName;                                           // 0x0040 (size: 0x8)
    bool bRequiredModifierValue;                                                      // 0x0048 (size: 0x1)

}; // Size: 0x58

#endif
