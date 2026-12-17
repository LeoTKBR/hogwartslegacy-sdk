#ifndef UE4SS_SDK_UMGFocus_HPP
#define UE4SS_SDK_UMGFocus_HPP

#include "UMGFocus_enums.hpp"

struct FUMGConsolidatedAxisInputData
{
    bool bAnyAxisInputSinceLastTick;                                                  // 0x0000 (size: 0x1)
    FVector2D LeftThumbstickAxisValues;                                               // 0x0004 (size: 0x8)
    FVector2D RightThumbstickAxisValues;                                              // 0x000C (size: 0x8)
    float LeftTriggerAxisValue;                                                       // 0x0014 (size: 0x4)
    float RightTriggerAxisValue;                                                      // 0x0018 (size: 0x4)
    float MouseWheelAxisValue;                                                        // 0x001C (size: 0x4)
    FVector2D MouseAxisValues;                                                        // 0x0020 (size: 0x8)
    FVector2D TouchpadAxisValues;                                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FUMGInputActionInfo
{
    EUMGInputAction InputAction;                                                      // 0x0000 (size: 0x1)
    TEnumAsByte<EInputEvent> InputEvent;                                              // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FUMGInputListener
{
    int32 UIPriority;                                                                 // 0x0000 (size: 0x4)
    class UUMGFocusWidget* UMGFocusWidget;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FUMGInputListenerStack
{
    TArray<FUMGInputListener> InputListenerStack;                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

class AUMGInputManager : public AActor
{
    EUMGInputAction ReferenceUMGInputAction;                                          // 0x0248 (size: 0x1)
    EUMGInputAxis ReferenceUMGInputAxis;                                              // 0x0249 (size: 0x1)
    TMap<FUMGInputActionInfo, FUMGInputListenerStack> UMGInputActionListeners;        // 0x0340 (size: 0x50)
    TMap<EUMGInputAxis, FUMGInputListenerStack> UMGInputAxisListeners;                // 0x0390 (size: 0x50)
    TMap<FUMGInputActionInfo, FUMGInputListenerStack> UMGTouchListeners;              // 0x03E0 (size: 0x50)

    void UnregisterUMGTouch(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void UnregisterUMGInputListener(FUMGInputListener& InputListener);
    void UnregisterUMGInputAxis(FUMGInputListener& InputListener, EUMGInputAxis InputAxis);
    void UnregisterUMGInputAction(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void UnregisterInputTouch(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void UnregisterInputAxis(EUMGInputAxis InputAxis);
    void UnregisterInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterUMGTouch(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterUMGInputAxis(FUMGInputListener& InputListener, EUMGInputAxis InputAxis);
    void RegisterUMGInputAction(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterInputTouch(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterInputAxis(EUMGInputAxis InputAxis);
    void RegisterInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnInputAxis(EUMGInputAxis InputAxis, const float AxisValue);
    void OnInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void GetInputAxisEnumValueAsString(EUMGInputAxis InputAxis);
    void GetInputActionEnumValueAsString(EUMGInputAction InputAction);
    void CreateTouchActionBinding(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void CreateInputAxisBinding(EUMGInputAxis InputAxis);
    void CreateInputActionBinding(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
}; // Size: 0x430

class UUMGFocusManager : public UObject
{
    class AUMGInputManager* UMGInputManager;                                          // 0x0028 (size: 0x8)

}; // Size: 0x30

class UUMGFocusWidget : public UUserWidget
{
    int32 FocusInputPriority;                                                         // 0x0268 (size: 0x4)
    TArray<EUMGInputAction> FocusInputActions;                                        // 0x0270 (size: 0x10)
    TArray<EUMGInputAxis> FocusInputAxis;                                             // 0x0280 (size: 0x10)
    FUMGConsolidatedAxisInputData ConsolidatedAxisInputData;                          // 0x0290 (size: 0x30)
    bool bHasFocus;                                                                   // 0x02C0 (size: 0x1)

    void UnregisterUMGTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void UnregisterUMGInputAxis(EUMGInputAxis InputAxis);
    void UnregisterUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void UnregisterAllUMGInputAxis();
    void UnregisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent);
    void RegisterUMGTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterUMGInputAxis(EUMGInputAxis InputAxis);
    void RegisterUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RegisterAllUMGInputAxis();
    void RegisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent);
    void LoseFocus();
    void HasFocus();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void BlueprintFocusLost();
    void BlueprintFocusAcquired();
    void BlueprintConsolidatedUMGInputAxis(const FUMGConsolidatedAxisInputData& AxisInputData);
    void AcquireFocus();
}; // Size: 0x2C8

#endif
