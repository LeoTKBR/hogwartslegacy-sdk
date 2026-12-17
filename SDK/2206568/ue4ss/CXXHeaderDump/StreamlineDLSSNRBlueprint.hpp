#ifndef UE4SS_SDK_StreamlineDLSSNRBlueprint_HPP
#define UE4SS_SDK_StreamlineDLSSNRBlueprint_HPP

#include "StreamlineDLSSNRBlueprint_enums.hpp"

class UStreamlineLibraryDLSSNR : public UBlueprintFunctionLibrary
{

    void SetDLSSNRToneStrength(float ToneStrength);
    void SetDLSSNRStyle(int32 StyleID);
    void SetDLSSNRStructuralStrength(float StructuralStrength);
    void SetDLSSNRSkinStructureStrength(float SkinStructureStrength);
    void SetDLSSNRMode(EStreamlineDLSSNRMode DLSSNRMode);
    void SetDLSSNRIntensity(float Intensity);
    void SetDLSSNRControlMaskMode(EStreamlineDLSSNRMaskMode MaskMode);
    void QueryDLSSNRSupport();
    void IsDLSSNRSupported();
    void IsDLSSNRModeSupported(EStreamlineDLSSNRMode DLSSNRMode);
    void GetSupportedDLSSNRModes();
    void GetDLSSNRToneStrength();
    void GetDLSSNRStyle();
    void GetDLSSNRStructuralStrength();
    void GetDLSSNRSkinStructureStrength();
    void GetDLSSNRMode();
    void GetDLSSNRIntensity();
    void GetDLSSNRControlMaskMode();
    void GetDefaultDLSSNRMode();
}; // Size: 0x28

#endif
