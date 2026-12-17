#ifndef UE4SS_SDK_BTT_Biped_StealthBlink_HPP
#define UE4SS_SDK_BTT_Biped_StealthBlink_HPP

class UBTT_Biped_StealthBlink_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float invulnerableTime;                                                           // 0x0158 (size: 0x4)
    bool IKRestoreState;                                                              // 0x015C (size: 0x1)
    class UParticleSystemComponent* ShadowParticleEmitter;                            // 0x0160 (size: 0x8)
    class AActor* Victim;                                                             // 0x0168 (size: 0x8)

    void DestroyShadowBlinkFX();
    void CreateShadowBlinkFX();
    void FallingTest(bool& Falling);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void StealthBlinkTimerExpired();
    void ExecuteUbergraph_BTT_Biped_StealthBlink(int32 EntryPoint);
}; // Size: 0x170

#endif
