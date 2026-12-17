#ifndef UE4SS_SDK_BP_VaultRuin_Marker_HPP
#define UE4SS_SDK_BP_VaultRuin_Marker_HPP

class ABP_VaultRuin_Marker_C : public ABP_Marker_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* BeaconLocation;                                       // 0x0310 (size: 0x8)
    FString DoorName;                                                                 // 0x0318 (size: 0x10)
    TArray<FString> Out Actors;                                                       // 0x0328 (size: 0x10)
    FString MetricsName;                                                              // 0x0338 (size: 0x10)
    FString PuzzleVault_ChestType;                                                    // 0x0348 (size: 0x10)
    FName SaveStatName;                                                               // 0x0358 (size: 0x8)
    FString Underwater for KIO;                                                       // 0x0360 (size: 0x10)
    FString Vault Name;                                                               // 0x0370 (size: 0x10)
    float Chest Radius Check;                                                         // 0x0380 (size: 0x4)
    FString PuzzleVaultChestName;                                                     // 0x0388 (size: 0x10)
    bool Use New Marker;                                                              // 0x0398 (size: 0x1)
    bool Bar Off;                                                                     // 0x0399 (size: 0x1)
    bool Text Off;                                                                    // 0x039A (size: 0x1)
    bool Show Debug Chest Owner Radius;                                               // 0x039B (size: 0x1)

    void AddBeaconToPuzzleVaultChests();
    void UpdateVaultChestOwnerData();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Report PuzzleVaultChestName();
    void ExecuteUbergraph_BP_VaultRuin_Marker(int32 EntryPoint);
}; // Size: 0x39C

#endif
