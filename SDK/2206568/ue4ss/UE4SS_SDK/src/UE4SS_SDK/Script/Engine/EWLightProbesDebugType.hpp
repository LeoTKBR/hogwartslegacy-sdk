#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWLightProbesDebugType
    {
        NoDebugDisplay,
        Radiance,
        Irradiance,
        SkyOcclusion,
        SkyLight,
        FullLighting,
        InsideCapture,
        DominantDirection,
        Influence,
        SkyOcc_Influence,
        AvgColor_Influence,
        LightScale_Influence,
        Count,
        MAX = 0xC,
    };
}
