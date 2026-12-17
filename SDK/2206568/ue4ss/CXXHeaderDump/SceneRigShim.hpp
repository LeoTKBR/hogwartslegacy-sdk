#ifndef UE4SS_SDK_SceneRigShim_HPP
#define UE4SS_SDK_SceneRigShim_HPP

class UPhoenixSceneRigSettings : public UObject
{
    TSubclassOf<class UUserWidget> SkipWidgetClass;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigShimDynamic : public UObject
{

    void OnSaveGameLoaded();
    void OnGameToBeSaved();
}; // Size: 0x28

#endif
