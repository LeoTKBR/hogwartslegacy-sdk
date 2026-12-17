#ifndef UE4SS_SDK_BP_OL_Vault_AvatarApproaching_HPP
#define UE4SS_SDK_BP_OL_Vault_AvatarApproaching_HPP

class ABP_OL_Vault_AvatarApproaching_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBoxComponent* AvatarInsideVault;                                           // 0x0250 (size: 0x8)
    class USphereComponent* AvatarApproachingVault;                                   // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    FString Vault;                                                                    // 0x0268 (size: 0x10)

    void ReceiveBeginPlay();
    void OnComponentBeginOverlap_Event_0(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void CustomEvent(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ExecuteUbergraph_BP_OL_Vault_AvatarApproaching(int32 EntryPoint);
}; // Size: 0x278

#endif
