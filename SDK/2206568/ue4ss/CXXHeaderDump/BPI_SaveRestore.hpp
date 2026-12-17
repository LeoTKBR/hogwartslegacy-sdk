#ifndef UE4SS_SDK_BPI_SaveRestore_HPP
#define UE4SS_SDK_BPI_SaveRestore_HPP

class IBPI_SaveRestore_C : public IInterface
{

    void OnCheckpointReset(class ABP_AutosaveTrigger_C* AutosaveActor);
    void OnRestoreFromSave(class ABP_AutosaveTrigger_C* AutosaveActor);
}; // Size: 0x28

#endif
