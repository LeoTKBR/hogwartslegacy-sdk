#ifndef UE4SS_SDK_Overland_Global_TestFlightPaths_HPP
#define UE4SS_SDK_Overland_Global_TestFlightPaths_HPP

class AOverland_Global_TestFlightPaths_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_Overland_Global_TestFlightPaths(int32 EntryPoint);
}; // Size: 0x258

#endif
