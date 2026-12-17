#ifndef UE4SS_SDK_CR_Biped_HPP
#define UE4SS_SDK_CR_Biped_HPP

class UCR_Biped_C : public UControlRig
{
    FTransform LeftFootTransform;                                                     // 0x0650 (size: 0x30)
    FTransform LeftToeTransform;                                                      // 0x0680 (size: 0x30)
    FTransform RightFootTransform;                                                    // 0x06B0 (size: 0x30)
    FTransform RightToeTransform;                                                     // 0x06E0 (size: 0x30)
    FTransform HipTransform;                                                          // 0x0710 (size: 0x30)
    float LeftFootAlpha;                                                              // 0x0740 (size: 0x4)
    float RightFootAlpha;                                                             // 0x0744 (size: 0x4)
    float HipAlpha;                                                                   // 0x0748 (size: 0x4)
    float AimAlpha;                                                                   // 0x074C (size: 0x4)
    FVector AimTarget;                                                                // 0x0750 (size: 0xC)
    FTransform LeftHandTransform;                                                     // 0x0760 (size: 0x30)
    FTransform RightHandTransform;                                                    // 0x0790 (size: 0x30)
    float LeftHandAlpha;                                                              // 0x07C0 (size: 0x4)
    float RightHandAlpha;                                                             // 0x07C4 (size: 0x4)
    float CushionAmount;                                                              // 0x07C8 (size: 0x4)
    float LeftLegExtension;                                                           // 0x07CC (size: 0x4)
    float RightLegExtension;                                                          // 0x07D0 (size: 0x4)
    float AimLooseness;                                                               // 0x07D4 (size: 0x4)
    float SpineMobility;                                                              // 0x07D8 (size: 0x4)
    bool ApplyConstraints;                                                            // 0x07DC (size: 0x1)

}; // Size: 0x7DD

#endif
