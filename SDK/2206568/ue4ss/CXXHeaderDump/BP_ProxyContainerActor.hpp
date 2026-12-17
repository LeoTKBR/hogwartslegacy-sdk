#ifndef UE4SS_SDK_BP_ProxyContainerActor_HPP
#define UE4SS_SDK_BP_ProxyContainerActor_HPP

class ABP_ProxyContainerActor_C : public ALODProxyContainer
{
    class USceneComponent* DefaultSceneRoot;                                          // 0x02B0 (size: 0x8)
    TEnumAsByte<E_ProxyVaultType::Type> VaultType;                                    // 0x02B8 (size: 0x1)
    FVector LandscapeMeshLocation;                                                    // 0x02BC (size: 0xC)

    void GetLocation(int32 Index, FVector& Output_Position, float& Output_Yaw);
    void CheckSeasonMaterialsValid(bool& AllValid);
    void UserConstructionScript();
}; // Size: 0x2C8

#endif
