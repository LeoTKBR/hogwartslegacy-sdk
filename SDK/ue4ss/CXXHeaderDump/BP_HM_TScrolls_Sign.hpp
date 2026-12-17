#ifndef UE4SS_SDK_BP_HM_TScrolls_Sign_HPP
#define UE4SS_SDK_BP_HM_TScrolls_Sign_HPP

class ABP_HM_TScrolls_Sign_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint;                             // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Base;                                                 // 0x0258 (size: 0x8)
    class UStaticMeshComponent* Anchor;                                               // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_TScrolls_Sign(int32 EntryPoint);
}; // Size: 0x270

#endif
