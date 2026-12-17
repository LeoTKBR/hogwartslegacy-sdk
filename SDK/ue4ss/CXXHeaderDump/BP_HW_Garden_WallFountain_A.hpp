#ifndef UE4SS_SDK_BP_HW_Garden_WallFountain_A_HPP
#define UE4SS_SDK_BP_HW_Garden_WallFountain_A_HPP

class ABP_HW_Garden_WallFountain_A_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak_BP_HW_Garden_WallFountain_A;                               // 0x0250 (size: 0x8)
    class UParticleSystemComponent* VFX_P_HW_BT_FountainStreamSplash;                 // 0x0258 (size: 0x8)
    class UParticleSystemComponent* VFX_P_HW_BT_FountainStream;                       // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Garden_WallFountain_WaterPlane;                 // 0x0268 (size: 0x8)
    class UStaticMeshComponent* SM_HW_GroundsQ_WallFountain_C;                        // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HW_GroundsQ_WallFountain_Face_A;                   // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_HW_GroundsQ_WallFountain_B;                        // 0x0280 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0288 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HW_Garden_WallFountain_A(int32 EntryPoint);
}; // Size: 0x290

#endif
