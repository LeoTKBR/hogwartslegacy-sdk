#ifndef UE4SS_SDK_StreamlineDLSSNR_HPP
#define UE4SS_SDK_StreamlineDLSSNR_HPP

struct FDLSSNRMaskLUTEntry
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    float Intensity;                                                                  // 0x0010 (size: 0x4)
    float LocalToneStrength;                                                          // 0x0014 (size: 0x4)
    float LocalStructuralStrength;                                                    // 0x0018 (size: 0x4)
    float GlobalToneStrength;                                                         // 0x001C (size: 0x4)

}; // Size: 0x20

class UStreamlineDLSSNRSettings : public UObject
{
    TArray<FDLSSNRMaskLUTEntry> DLSSNRMaskLUTColors;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

#endif
