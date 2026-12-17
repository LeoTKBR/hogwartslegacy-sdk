#ifndef UE4SS_SDK_UI_BP_SparkleBurst_HPP
#define UE4SS_SDK_UI_BP_SparkleBurst_HPP

class UUI_BP_SparkleBurst_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* SparkleBurst;                                             // 0x0270 (size: 0x8)

    void PlaySparkleBurst(float PlaybackSpeed);
    void ExecuteUbergraph_UI_BP_SparkleBurst(int32 EntryPoint);
}; // Size: 0x278

#endif
