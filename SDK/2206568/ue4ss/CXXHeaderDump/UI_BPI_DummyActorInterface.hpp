#ifndef UE4SS_SDK_UI_BPI_DummyActorInterface_HPP
#define UE4SS_SDK_UI_BPI_DummyActorInterface_HPP

class IUI_BPI_DummyActorInterface_C : public IInterface
{

    void I_EquipDummyGear(FString GearID);
    void I_SyncDummy(FName CharID);
    void I_SetDummyPreset(EAvatarPresetType PresetType, FName PresetName);
    void I_SetDummyFullbody(FName PresetName);
}; // Size: 0x28

#endif
