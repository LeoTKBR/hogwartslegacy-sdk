#ifndef UE4SS_SDK_VFX_BP_ScreenFX_DamageDirection_HPP
#define UE4SS_SDK_VFX_BP_ScreenFX_DamageDirection_HPP

class AVFX_BP_ScreenFX_DamageDirection_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPostProcessComponent* DamageDirection;                                     // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    float Damage_Dircetion_Spike_D93EC798415488C4E7D36D97047EF801;                    // 0x0260 (size: 0x4)
    float Damage_Dircetion_cloud_D93EC798415488C4E7D36D97047EF801;                    // 0x0264 (size: 0x4)
    float Damage_Dircetion_Direct_D93EC798415488C4E7D36D97047EF801;                   // 0x0268 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Damage_Dircetion__Direction_D93EC798415488C4E7D36D97047EF801; // 0x026C (size: 0x1)
    class UTimelineComponent* Damage Dircetion;                                       // 0x0270 (size: 0x8)
    float Parameter Value;                                                            // 0x0278 (size: 0x4)

    void Damage Dircetion__FinishedFunc();
    void Damage Dircetion__UpdateFunc();
    void ReceiveBeginPlay();
    void DamageEffect(const class UObject* Caller, int32 Int1, int32 Int2);
    void ExecuteUbergraph_VFX_BP_ScreenFX_DamageDirection(int32 EntryPoint);
}; // Size: 0x27C

#endif
