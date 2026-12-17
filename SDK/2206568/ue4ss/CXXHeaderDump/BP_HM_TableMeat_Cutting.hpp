#ifndef UE4SS_SDK_BP_HM_TableMeat_Cutting_HPP
#define UE4SS_SDK_BP_HM_TableMeat_Cutting_HPP

class ABP_HM_TableMeat_Cutting_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_B4;                                     // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_C4;                                     // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_B3;                                     // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_A2;                                     // 0x0268 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_C3;                                     // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_B2;                                     // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_C2;                                     // 0x0280 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_B1;                                     // 0x0288 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_A1;                                     // 0x0290 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_C1;                                     // 0x0298 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse4;                              // 0x02A0 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_A;                                      // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_C;                                      // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Chunk_B;                                      // 0x02B8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse1;                              // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Flesh;                                        // 0x02C8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse3;                              // 0x02D0 (size: 0x8)
    class UStaticMeshComponent* SM_Meat_Carcass;                                      // 0x02D8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse2;                              // 0x02E0 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_Cauldron_001;                          // 0x02E8 (size: 0x8)
    class UPhysicalResponseComponent* PhysicalResponse;                               // 0x02F0 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Food_Singles_Rib;                               // 0x02F8 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Food_Singles_Rib1;                              // 0x0300 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_Axe_002_W;                             // 0x0308 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_HangingProps_Bags_007_F;               // 0x0310 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_Table_Medium_001_D;                    // 0x0318 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0320 (size: 0x8)
    bool Food Off;                                                                    // 0x0328 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Food Off in Editor();
    void ExecuteUbergraph_BP_HM_TableMeat_Cutting(int32 EntryPoint);
}; // Size: 0x329

#endif
