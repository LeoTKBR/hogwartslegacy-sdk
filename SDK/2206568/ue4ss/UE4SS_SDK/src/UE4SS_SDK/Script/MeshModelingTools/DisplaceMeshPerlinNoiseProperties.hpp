#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/PerlinLayerProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisplaceMeshPerlinNoiseProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        TArray<FPerlinLayerProperties> PerlinLayerProperties{}; // 0x60

        // Functions.
    };


}
