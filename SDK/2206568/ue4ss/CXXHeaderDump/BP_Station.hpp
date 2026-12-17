#ifndef UE4SS_SDK_BP_Station_HPP
#define UE4SS_SDK_BP_Station_HPP

class ABP_Station_C : public AStation
{
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0368 (size: 0x8)
    bool PreviewMeshesVisble;                                                         // 0x0370 (size: 0x1)

    void Create + Attach Skel Mesh Component(TSoftObjectPtr<class UAnimSequence> AnimPose, TSoftObjectPtr<class USceneComponent> ParentProp, FName SocketName, TSoftObjectPtr<class USkeletalMesh> SkelMesh, float AnimTime (Sec), class USkeletalMeshComponent*& SkelMeshComponent);
}; // Size: 0x371

#endif
