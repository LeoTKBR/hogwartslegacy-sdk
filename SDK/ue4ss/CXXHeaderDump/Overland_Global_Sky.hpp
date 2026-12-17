#ifndef UE4SS_SDK_Overland_Global_Sky_HPP
#define UE4SS_SDK_Overland_Global_Sky_HPP

class AOverland_Global_Sky_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class APostProcessVolumeWithBlendDomain* Low End Fog;                             // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_Overland_Global_Sky(int32 EntryPoint);
}; // Size: 0x260

#endif
