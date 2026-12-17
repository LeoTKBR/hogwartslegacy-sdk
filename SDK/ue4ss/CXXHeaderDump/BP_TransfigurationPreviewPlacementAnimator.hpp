#ifndef UE4SS_SDK_BP_TransfigurationPreviewPlacementAnimator_HPP
#define UE4SS_SDK_BP_TransfigurationPreviewPlacementAnimator_HPP

class ABP_TransfigurationPreviewPlacementAnimator_C : public ATransfigurationPlacementAnimator
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0258 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0260 (size: 0x8)
    bool PreviewAttached;                                                             // 0x0268 (size: 0x1)

    void AttachPreviewObject(class ATransfigurationPreviewActor* InPreviewActor);
    void DetachPreviewObject();
    void ExecuteUbergraph_BP_TransfigurationPreviewPlacementAnimator(int32 EntryPoint);
}; // Size: 0x269

#endif
