#ifndef UE4SS_SDK_XeLLBlueprint_HPP
#define UE4SS_SDK_XeLLBlueprint_HPP

#include "XeLLBlueprint_enums.hpp"

class UXeLLBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetXeLLMode(const EXeLLMode Mode);
    void SetFlashIndicatorEnabled(const bool bEnabled);
    void IsXeLLSupported();
    void IsXeLLAvailable();
    void GetXeLLMode();
    void GetSupportedXeLLModes();
    void GetSimulationLatencyInMs();
    void GetRenderSubmitLatencyInMs();
    void GetRenderLatencyInMs();
    void GetPresentLatencyInMs();
    void GetLatencyMarkEnabled();
    void GetInputLatencyInMs();
    void GetGameToRenderLatencyInMs();
    void GetGameLatencyInMs();
    void GetFlashIndicatorEnabled();
}; // Size: 0x28

#endif
