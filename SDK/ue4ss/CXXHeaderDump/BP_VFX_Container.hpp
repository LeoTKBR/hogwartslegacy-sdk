#ifndef UE4SS_SDK_BP_VFX_Container_HPP
#define UE4SS_SDK_BP_VFX_Container_HPP

class ABP_VFX_Container_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    TArray<UParticleSystemComponent*> effectList;                                     // 0x0260 (size: 0x10)
    float OffsetAmount;                                                               // 0x0270 (size: 0x4)
    bool ACTIVE;                                                                      // 0x0274 (size: 0x1)
    TArray<UParticleSystem*> Effects;                                                 // 0x0278 (size: 0x10)
    int32 Count;                                                                      // 0x0288 (size: 0x4)
    int32 Total;                                                                      // 0x028C (size: 0x4)
    TArray<UNiagaraComponent*> Niagara Effect List;                                   // 0x0290 (size: 0x10)
    bool Debug Location;                                                              // 0x02A0 (size: 0x1)
    TArray<FSTR_TriggerVolumes_Particles> Particle Systems;                           // 0x02A8 (size: 0x10)
    TArray<FSTR_TriggerVolumes_Niagara> Niagara Systems;                              // 0x02B8 (size: 0x10)
    int32 NiagaraTotal;                                                               // 0x02C8 (size: 0x4)
    int32 NiagaraCount;                                                               // 0x02CC (size: 0x4)
    TArray<UAkAudioEvent*> AudioEvents;                                               // 0x02D0 (size: 0x10)
    TArray<UAkComponent*> AKComponentList;                                            // 0x02E0 (size: 0x10)
    TMap<UAkAudioEvent*, UAkAudioEvent*> StartToStopMap;                              // 0x02F0 (size: 0x50)

    void ReceiveBeginPlay();
    void On();
    void Off();
    void Offset Postiion();
    void Remove Particles(class UParticleSystemComponent* PSystem);
    void Remove Niagara particles(class UNiagaraComponent* PSystem);
    void ExecuteUbergraph_BP_VFX_Container(int32 EntryPoint);
}; // Size: 0x340

#endif
