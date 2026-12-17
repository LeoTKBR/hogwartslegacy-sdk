#ifndef UE4SS_SDK_BP_StationGroundNapping_HPP
#define UE4SS_SDK_BP_StationGroundNapping_HPP

class ABP_StationGroundNapping_C : public ABP_Station_Propless1p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class USceneComponent* Audio_location;                                            // 0x0418 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0420 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh_0;                                         // 0x0428 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_StationGroundNapping(int32 EntryPoint);
}; // Size: 0x430

#endif
