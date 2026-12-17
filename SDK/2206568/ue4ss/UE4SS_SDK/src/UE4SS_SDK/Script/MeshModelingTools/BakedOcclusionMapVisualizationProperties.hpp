#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakedOcclusionMapVisualizationProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float BaseGrayLevel{}; // 0x60
        float OcclusionMultiplier{}; // 0x64

        // Functions.
    };


}
