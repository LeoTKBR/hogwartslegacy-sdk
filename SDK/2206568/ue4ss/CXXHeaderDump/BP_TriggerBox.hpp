#ifndef UE4SS_SDK_BP_TriggerBox_HPP
#define UE4SS_SDK_BP_TriggerBox_HPP

class ABP_TriggerBox_C : public ATriggerBox
{
    FLinearColor Color;                                                               // 0x0250 (size: 0x10)
    bool Visualize;                                                                   // 0x0260 (size: 0x1)

    void UserConstructionScript();
}; // Size: 0x261

#endif
