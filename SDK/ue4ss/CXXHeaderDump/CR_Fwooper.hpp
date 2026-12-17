#ifndef UE4SS_SDK_CR_Fwooper_HPP
#define UE4SS_SDK_CR_Fwooper_HPP

class UCR_Fwooper_C : public UControlRig
{
    FTransform Foot_Back_R;                                                           // 0x0650 (size: 0x30)
    FTransform Foot_Back_L;                                                           // 0x0680 (size: 0x30)
    FTransform Pelvis;                                                                // 0x06B0 (size: 0x30)
    float Foot_Back_R_Alpha;                                                          // 0x06E0 (size: 0x4)
    float Foot_Back_L_Alpha;                                                          // 0x06E4 (size: 0x4)
    float Pelvis_Alpha;                                                               // 0x06E8 (size: 0x4)
    float AimAlpha;                                                                   // 0x06EC (size: 0x4)
    float AimLooseness;                                                               // 0x06F0 (size: 0x4)
    FVector AimTarget;                                                                // 0x06F4 (size: 0xC)

}; // Size: 0x700

#endif
