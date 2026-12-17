#ifndef UE4SS_SDK_HN_ForbiddenForest_Audio_HPP
#define UE4SS_SDK_HN_ForbiddenForest_Audio_HPP

class AHN_ForbiddenForest_Audio_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_HN_ForbiddenForest_Audio(int32 EntryPoint);
}; // Size: 0x258

#endif
