#ifndef UE4SS_SDK_GameModManagerShim_HPP
#define UE4SS_SDK_GameModManagerShim_HPP

class UGameModManagerShimDynamic : public UObject
{

    void PreCharacterDeleted(const int32 CharacterID);
    void OnSaveGameLoaded();
    void OnGameToBeSaved();
}; // Size: 0x28

#endif
