#ifndef UE4SS_SDK_UI_BP_GearThreadSlot_HPP
#define UE4SS_SDK_UI_BP_GearThreadSlot_HPP

class UUI_BP_GearThreadSlot_C : public UUserWidget
{
    class UImage* threadFill;                                                         // 0x0268 (size: 0x8)

    void SetThreadState(bool isFilled);
}; // Size: 0x270

#endif
