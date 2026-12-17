#ifndef UE4SS_SDK_XeFGBlueprint_HPP
#define UE4SS_SDK_XeFGBlueprint_HPP

#include "XeFGBlueprint_enums.hpp"

class UXeFGBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetXeFGUICompositionState(EXeFGUICompositionState State);
    void SetXeFGMode(EXeFGMode Mode);
    void IsXeFGSupported();
    void IfRelaunchRequiredByXeFG();
    void GetXeFGUICompositionState();
    void GetXeFGMode();
    void GetSupportedXeFGModes();
}; // Size: 0x28

#endif
