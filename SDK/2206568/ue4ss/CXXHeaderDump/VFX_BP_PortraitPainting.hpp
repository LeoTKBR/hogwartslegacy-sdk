#ifndef UE4SS_SDK_VFX_BP_PortraitPainting_HPP
#define UE4SS_SDK_VFX_BP_PortraitPainting_HPP

class AVFX_BP_PortraitPainting_C : public APortraitPaintingActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0398 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_VFX_BP_PortraitPainting(int32 EntryPoint);
}; // Size: 0x3A0

#endif
