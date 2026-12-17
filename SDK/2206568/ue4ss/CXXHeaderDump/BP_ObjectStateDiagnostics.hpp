#ifndef UE4SS_SDK_BP_ObjectStateDiagnostics_HPP
#define UE4SS_SDK_BP_ObjectStateDiagnostics_HPP

class ABP_ObjectStateDiagnostics_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UWidgetComponent* Widget;                                                   // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_ObjectStateDiagnostics(int32 EntryPoint);
}; // Size: 0x260

#endif
