#ifndef UE4SS_SDK_UI_BP_CreatureInNurtureSpaceTooltip_HPP
#define UE4SS_SDK_UI_BP_CreatureInNurtureSpaceTooltip_HPP

class UUI_BP_CreatureInNurtureSpaceTooltip_C : public UUserWidget
{
    class UUI_BP_CreatureStatusSummary_C* CreatureStatus;                             // 0x0268 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0270 (size: 0x8)

    void Init(class UCreatureState* In Creature State);
}; // Size: 0x278

#endif
