#ifndef UE4SS_SDK_UI_BP_NavBarBracket_HPP
#define UE4SS_SDK_UI_BP_NavBarBracket_HPP

class UUI_BP_NavBarBracket_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UScaleBox* Base;                                                            // 0x0270 (size: 0x8)
    class UScaleBox* End;                                                             // 0x0278 (size: 0x8)
    class UScaleBox* middle;                                                          // 0x0280 (size: 0x8)
    float ScaleValue;                                                                 // 0x0288 (size: 0x4)

    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_NavBarBracket(int32 EntryPoint);
}; // Size: 0x28C

#endif
