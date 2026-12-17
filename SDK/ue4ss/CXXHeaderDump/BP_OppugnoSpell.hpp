#ifndef UE4SS_SDK_BP_OppugnoSpell_HPP
#define UE4SS_SDK_BP_OppugnoSpell_HPP

class ABP_OppugnoSpell_C : public AOppugnoSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0C50 (size: 0x8)
    class UAkComponent* Ak_audio location;                                            // 0x0C58 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0C60 (size: 0x8)
    TSubclassOf<class UCameraShakeBase> CamShake;                                     // 0x0C68 (size: 0x8)

    void ReceiveBeginPlay();
    void OnCastSpell(class AActor* Target, const FVector& Location, const FVector& MuzzleLocation);
    void ExecuteUbergraph_BP_OppugnoSpell(int32 EntryPoint);
}; // Size: 0xC70

#endif
