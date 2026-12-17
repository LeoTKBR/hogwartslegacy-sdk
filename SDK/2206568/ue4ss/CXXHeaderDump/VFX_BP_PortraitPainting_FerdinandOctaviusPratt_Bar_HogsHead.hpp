#ifndef UE4SS_SDK_VFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_HogsHead_HPP
#define UE4SS_SDK_VFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_HogsHead_HPP

class AVFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_HogsHead_C : public AVFX_BP_PortraitPainting_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03A0 (size: 0x8)
    class UChildActorComponent* BP_Station_CustomPortraitPrattHogshead_1p;            // 0x03A8 (size: 0x8)
    bool PIPComplete;                                                                 // 0x03B0 (size: 0x1)
    FString ShowFerdinand;                                                            // 0x03B8 (size: 0x10)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_HogsHead(int32 EntryPoint);
}; // Size: 0x3C8

#endif
