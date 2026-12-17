#ifndef UE4SS_SDK_XeSSBlueprint_HPP
#define UE4SS_SDK_XeSSBlueprint_HPP

#include "XeSSBlueprint_enums.hpp"

class UXeSSBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetXeSSQualityMode(EXeSSQualityMode QualityMode);
    void IsXeSSSupported();
    void GetXeSSQualityModeInformation(EXeSSQualityMode QualityMode, float& ScreenPercentage);
    void GetXeSSQualityMode();
    void GetSupportedXeSSQualityModes();
    void GetDefaultXeSSQualityMode(FIntPoint ScreenResolution);
}; // Size: 0x28

#endif
