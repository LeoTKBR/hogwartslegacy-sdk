#ifndef UE4SS_SDK_UI_BP_Station_Social_Interaction_HPP
#define UE4SS_SDK_UI_BP_Station_Social_Interaction_HPP

class UUI_BP_Station_Social_Interaction_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UVerticalBox* OptionBox;                                                    // 0x0378 (size: 0x8)
    class UStationComponent* StationComponent;                                        // 0x0380 (size: 0x8)
    TArray<FStationQueryData> Actions;                                                // 0x0388 (size: 0x10)
    class AStation* Current Station;                                                  // 0x0398 (size: 0x8)
    bool EnteredStation;                                                              // 0x03A0 (size: 0x1)
    class UUI_BP_BasicToolTipPopout_C* Popout;                                        // 0x03A8 (size: 0x8)
    TMap<FName, int32> ActionMap;                                                     // 0x03B0 (size: 0x50)
    class UBTTask_AvaAITree* AITree;                                                  // 0x0400 (size: 0x8)
    TArray<UUI_BP_StationInteractButton_C*> OptionArray;                              // 0x0408 (size: 0x10)
    int32 currentOptionIndex;                                                         // 0x0418 (size: 0x4)
    class UUI_BP_StationInteractButton_C* currentOptionButton;                        // 0x0420 (size: 0x8)
    int32 maxOptions;                                                                 // 0x0428 (size: 0x4)
    bool ButtonPressedHere;                                                           // 0x042C (size: 0x1)

    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void PreviousOption();
    void NextOption();
    void OnButtonHovered(class UUI_BP_StationInteractButton_C* Button);
    void Camera(bool Enabled);
    void CleanupandLeaveStation();
    void SelectedButton(class UUI_BP_StationInteractButton_C* Button);
    void GetStationOptions(TArray<FStationQueryData>& Actions);
    void Construct();
    void Destruct();
    void ClassLoaded();
    void StationStoryEnded(const class UObject* Caller);
    void CloseStationInteraction(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_Station_Social_Interaction(int32 EntryPoint);
}; // Size: 0x42D

#endif
