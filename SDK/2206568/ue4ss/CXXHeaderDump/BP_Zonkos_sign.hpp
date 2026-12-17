#ifndef UE4SS_SDK_BP_Zonkos_sign_HPP
#define UE4SS_SDK_BP_Zonkos_sign_HPP

class ABP_Zonkos_sign_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint1;                            // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Zonkos_sign_mid_sign;                           // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Zonkos_sign_bottom_sign;                        // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Zonkos_sign_bars;                               // 0x0268 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint;                             // 0x0270 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0278 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Zonkos_sign(int32 EntryPoint);
}; // Size: 0x280

#endif
