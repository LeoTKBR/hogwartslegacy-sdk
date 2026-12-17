#ifndef UE4SS_SDK_StreamlineDLSSGBlueprint_HPP
#define UE4SS_SDK_StreamlineDLSSGBlueprint_HPP

#include "StreamlineDLSSGBlueprint_enums.hpp"

class UStreamlineLibraryDLSSG : public UBlueprintFunctionLibrary
{

    void SetDLSSGMode(EStreamlineDLSSGMode DLSSGMode);
    void ReleaseDLSSGResources();
    void QueryDLSSGSupport();
    void IsDLSSGSupported();
    void IsDLSSGModeSupported(EStreamlineDLSSGMode DLSSGMode);
    void GetSupportedDLSSGModes();
    void GetDLSSGMode();
    void GetDLSSGIsVsyncSupportAvailable();
    void GetDLSSGFrameTiming(float& FrameRateInHertz, int32& FramesPresented);
    void GetDefaultDLSSGMode();
}; // Size: 0x28

#endif
