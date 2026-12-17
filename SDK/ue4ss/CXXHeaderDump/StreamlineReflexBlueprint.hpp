#ifndef UE4SS_SDK_StreamlineReflexBlueprint_HPP
#define UE4SS_SDK_StreamlineReflexBlueprint_HPP

#include "StreamlineReflexBlueprint_enums.hpp"

class UStreamlineLibraryReflex : public UBlueprintFunctionLibrary
{

    void SetReflexMode(const EStreamlineReflexMode Mode);
    void QueryReflexSupport();
    void IsReflexSupported();
    void IsReflexModeSupported(EStreamlineReflexMode ReflexMode);
    void GetSupportedReflexModes();
    void GetRenderLatencyInMs();
    void GetReflexMode();
    void GetGameToRenderLatencyInMs();
    void GetGameLatencyInMs();
    void GetDefaultReflexMode();
}; // Size: 0x28

#endif
