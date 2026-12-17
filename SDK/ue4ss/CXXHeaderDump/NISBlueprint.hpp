#ifndef UE4SS_SDK_NISBlueprint_HPP
#define UE4SS_SDK_NISBlueprint_HPP

#include "NISBlueprint_enums.hpp"

class UNISLibrary : public UBlueprintFunctionLibrary
{

    void SetNISSharpness(float Sharpness);
    void SetNISMode(UNISMode NISMode);
    void SetNISCustomScreenPercentage(float CustomScreenPercentage);
    void IsNISSupported();
    void IsNISModeSupported(UNISMode NISMode);
    void GetSupportedNISModes();
    void GetNISScreenPercentageRange(float& MinScreenPercentage, float& MaxScreenPercentage);
    void GetNISRecommendedScreenPercentage(UNISMode NISMode);
    void GetDefaultNISMode();
}; // Size: 0x28

#endif
