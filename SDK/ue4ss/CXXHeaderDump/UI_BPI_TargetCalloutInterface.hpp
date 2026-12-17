#ifndef UE4SS_SDK_UI_BPI_TargetCalloutInterface_HPP
#define UE4SS_SDK_UI_BPI_TargetCalloutInterface_HPP

class IUI_BPI_TargetCalloutInterface_C : public IInterface
{

    void SetupCreatureUI(class AActor* CreatureActor, bool IsTamed);
    void SetCalloutVisibility(bool IsVisible);
}; // Size: 0x28

#endif
