#ifndef UE4SS_SDK_StreamlineDeepDVCBlueprint_HPP
#define UE4SS_SDK_StreamlineDeepDVCBlueprint_HPP

#include "StreamlineDeepDVCBlueprint_enums.hpp"

class UStreamlineLibraryDeepDVC : public UBlueprintFunctionLibrary
{

    void SetDeepDVCSaturationBoost(float Intensity);
    void SetDeepDVCMode(EStreamlineDeepDVCMode DeepDVCMode);
    void SetDeepDVCIntensity(float Intensity);
    void QueryDeepDVCSupport();
    void IsDeepDVCSupported();
    void IsDeepDVCModeSupported(EStreamlineDeepDVCMode DeepDVCMode);
    void GetSupportedDeepDVCModes();
    void GetDefaultDeepDVCMode();
    void GetDeepDVCSaturationBoost();
    void GetDeepDVCMode();
    void GetDeepDVCIntensity();
}; // Size: 0x28

#endif
