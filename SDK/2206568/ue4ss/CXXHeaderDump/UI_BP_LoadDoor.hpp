#ifndef UE4SS_SDK_UI_BP_LoadDoor_HPP
#define UE4SS_SDK_UI_BP_LoadDoor_HPP

class UUI_BP_LoadDoor_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* LoadComplete;                                             // 0x0270 (size: 0x8)
    class UWidgetAnimation* fade;                                                     // 0x0278 (size: 0x8)
    class UImage* LoadBackground;                                                     // 0x0280 (size: 0x8)
    bool IsDoorLoaded;                                                                // 0x0288 (size: 0x1)

    void LoadingComplete();
    void SequenceEvent_0();
    void Construct();
    void OnDoorLoaded();
    void HideHUD(const class UObject* Caller);
    void ShowHUD(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_LoadDoor(int32 EntryPoint);
}; // Size: 0x289

#endif
