#ifndef UE4SS_SDK_UI_BP_CreatureByproduct_HPP
#define UE4SS_SDK_UI_BP_CreatureByproduct_HPP

class UUI_BP_CreatureByproduct_C : public UUserWidget
{
    class UImage* ByproductIcon;                                                      // 0x0268 (size: 0x8)
    class UButton* HitZone;                                                           // 0x0270 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0278 (size: 0x8)

    void Setup(class UCreatureState* InCreatureState);
}; // Size: 0x280

#endif
