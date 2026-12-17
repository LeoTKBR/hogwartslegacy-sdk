#ifndef UE4SS_SDK_CR_Kneazle_HPP
#define UE4SS_SDK_CR_Kneazle_HPP

class UCR_Kneazle_C : public UControlRig
{
    FTransform Foot_Back_R;                                                           // 0x0650 (size: 0x30)
    FTransform Foot_Back_L;                                                           // 0x0680 (size: 0x30)
    FTransform Foot_Front_R;                                                          // 0x06B0 (size: 0x30)
    FTransform Foot_Front_L;                                                          // 0x06E0 (size: 0x30)
    FTransform Pelvis;                                                                // 0x0710 (size: 0x30)
    FTransform Chest;                                                                 // 0x0740 (size: 0x30)
    float Foot_Back_R_Alpha;                                                          // 0x0770 (size: 0x4)
    float Foot_Back_L_Alpha;                                                          // 0x0774 (size: 0x4)
    float Foot_Front_R_Alpha;                                                         // 0x0778 (size: 0x4)
    float Foot_Front_L_Alpha;                                                         // 0x077C (size: 0x4)
    float Pelvis_Alpha;                                                               // 0x0780 (size: 0x4)
    float Chest_Alpha;                                                                // 0x0784 (size: 0x4)
    float AimAlpha;                                                                   // 0x0788 (size: 0x4)
    float AimLooseness;                                                               // 0x078C (size: 0x4)
    FVector AimTarget;                                                                // 0x0790 (size: 0xC)

}; // Size: 0x79C

#endif
