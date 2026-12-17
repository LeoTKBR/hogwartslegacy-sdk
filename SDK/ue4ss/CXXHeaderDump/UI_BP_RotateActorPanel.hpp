#ifndef UE4SS_SDK_UI_BP_RotateActorPanel_HPP
#define UE4SS_SDK_UI_BP_RotateActorPanel_HPP

class UUI_BP_RotateActorPanel_C : public UUMGFocusWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    bool IsMouseOver;                                                                 // 0x02D0 (size: 0x1)
    bool IsMouseDragging;                                                             // 0x02D1 (size: 0x1)
    class AActor* ActorToRotate;                                                      // 0x02D8 (size: 0x8)
    FVector2D LastCursorPosition;                                                     // 0x02E0 (size: 0x8)
    bool RotateLeftKeyHeld;                                                           // 0x02E8 (size: 0x1)
    bool RotateRightKeyHeld;                                                          // 0x02E9 (size: 0x1)
    bool InputAxisPressed;                                                            // 0x02EA (size: 0x1)
    float RotationDirection;                                                          // 0x02EC (size: 0x4)
    float MaxRotationSpeed;                                                           // 0x02F0 (size: 0x4)
    float CurrentRotationSpeed;                                                       // 0x02F4 (size: 0x4)
    float RotationSpeedMultiplier;                                                    // 0x02F8 (size: 0x4)
    float MouseRotationScale;                                                         // 0x02FC (size: 0x4)
    float MouseMaxRotationSpeed;                                                      // 0x0300 (size: 0x4)
    float RotationInterpSpeed;                                                        // 0x0304 (size: 0x4)

    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void AddActorRotation(float DeltaYaw);
    void CalculateAnalogInput(float Stick, float LeftTrigger, float RightTrigger, float& AnalogInput);
    void OnMouseButtonUp(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void BlueprintConsolidatedUMGInputAxis(const FUMGConsolidatedAxisInputData& AxisInputData);
    void Destruct();
    void ExecuteUbergraph_UI_BP_RotateActorPanel(int32 EntryPoint);
}; // Size: 0x308

#endif
