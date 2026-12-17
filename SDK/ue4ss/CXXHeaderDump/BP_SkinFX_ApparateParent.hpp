#ifndef UE4SS_SDK_BP_SkinFX_ApparateParent_HPP
#define UE4SS_SDK_BP_SkinFX_ApparateParent_HPP

class ABP_SkinFX_ApparateParent_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)
    float Appear_RotationBlend_C881C9494301D8595640F9BBD86064CA;                      // 0x05D8 (size: 0x4)
    float Appear_Collapse_C881C9494301D8595640F9BBD86064CA;                           // 0x05DC (size: 0x4)
    float Appear_Rotation_Amount_C881C9494301D8595640F9BBD86064CA;                    // 0x05E0 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Appear__Direction_C881C9494301D8595640F9BBD86064CA; // 0x05E4 (size: 0x1)
    class UTimelineComponent* Appear;                                                 // 0x05E8 (size: 0x8)
    float Dissapear_Rotation_Blend_73E7A023474E36B120363C82FCBB7787;                  // 0x05F0 (size: 0x4)
    float Dissapear_Collapse_73E7A023474E36B120363C82FCBB7787;                        // 0x05F4 (size: 0x4)
    float Dissapear_Rotation_Amount_73E7A023474E36B120363C82FCBB7787;                 // 0x05F8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Dissapear__Direction_73E7A023474E36B120363C82FCBB7787; // 0x05FC (size: 0x1)
    class UTimelineComponent* Dissapear;                                              // 0x0600 (size: 0x8)
    FLinearColor Color;                                                               // 0x0608 (size: 0x10)
    float FadeOutStart;                                                               // 0x0618 (size: 0x4)
    FVector Center;                                                                   // 0x061C (size: 0xC)
    FVector Scale;                                                                    // 0x0628 (size: 0xC)
    bool Use Specific Rotation Axis;                                                  // 0x0634 (size: 0x1)
    float Offset;                                                                     // 0x0638 (size: 0x4)
    class UParticleSystemComponent* Effect;                                           // 0x0640 (size: 0x8)
    FVector CentreOffset;                                                             // 0x0648 (size: 0xC)
    float ScaleMultiplier;                                                            // 0x0654 (size: 0x4)
    FVector Initial Rotation;                                                         // 0x0658 (size: 0xC)
    FVector Final Rotation;                                                           // 0x0664 (size: 0xC)

    void GetActorBoundsComponent(class USceneComponent*& ActorComponent);
    void Dissapear__FinishedFunc();
    void Dissapear__UpdateFunc();
    void Appear__FinishedFunc();
    void Appear__UpdateFunc();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void SkinFXUpdateTick(float DeltaTime);
    void Apparate();
    void Disapparate();
    void Initialise();
    void OnApparateFinished();
    void OnDisapparateFinished();
    void SkinFXInitialUpdate();
    void ExecuteUbergraph_BP_SkinFX_ApparateParent(int32 EntryPoint);
}; // Size: 0x670

#endif
