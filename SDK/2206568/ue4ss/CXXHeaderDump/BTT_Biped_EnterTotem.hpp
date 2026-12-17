#ifndef UE4SS_SDK_BTT_Biped_EnterTotem_HPP
#define UE4SS_SDK_BTT_Biped_EnterTotem_HPP

class UBTT_Biped_EnterTotem_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* Totem;                                                              // 0x0158 (size: 0x8)
    FVector PlayerToStation;                                                          // 0x0160 (size: 0xC)
    FRotator DesiredRotation;                                                         // 0x016C (size: 0xC)
    FVector Up;                                                                       // 0x0178 (size: 0xC)
    float InterpSpeed;                                                                // 0x0184 (size: 0x4)
    float RotationSpeed;                                                              // 0x0188 (size: 0x4)
    float InterpPosSpeed;                                                             // 0x018C (size: 0x4)
    float DistFromSite;                                                               // 0x0190 (size: 0x4)
    bool GettingIntoPosition;                                                         // 0x0194 (size: 0x1)
    bool HasLeftStickBeenPressed;                                                     // 0x0195 (size: 0x1)
    float ValueToAdd;                                                                 // 0x0198 (size: 0x4)
    FVector DesiredLocation;                                                          // 0x019C (size: 0xC)

    void SetDesiredLocationAndRotation(class AActor* Player);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_EnterTotem(int32 EntryPoint);
}; // Size: 0x1A8

#endif
