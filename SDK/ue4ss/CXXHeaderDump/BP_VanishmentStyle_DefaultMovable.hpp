#ifndef UE4SS_SDK_BP_VanishmentStyle_DefaultMovable_HPP
#define UE4SS_SDK_BP_VanishmentStyle_DefaultMovable_HPP

class ABP_VanishmentStyle_DefaultMovable_C : public AVanishmentStyleBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    FVector NonUniformScale;                                                          // 0x0260 (size: 0xC)
    float ScaleFactor;                                                                // 0x026C (size: 0x4)
    float Rotation Direction;                                                         // 0x0270 (size: 0x4)
    FVector TranslationOffset;                                                        // 0x0274 (size: 0xC)
    float TranslationAmount;                                                          // 0x0280 (size: 0x4)
    FTransform InitialTransform;                                                      // 0x0290 (size: 0x30)
    float SpawnOutRotation;                                                           // 0x02C0 (size: 0x4)
    FVector CenterOffset;                                                             // 0x02C4 (size: 0xC)

    void StartVanishment();
    void ExecuteUbergraph_BP_VanishmentStyle_DefaultMovable(int32 EntryPoint);
}; // Size: 0x2D0

#endif
