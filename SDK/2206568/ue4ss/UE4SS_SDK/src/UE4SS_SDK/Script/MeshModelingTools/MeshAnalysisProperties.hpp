#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshAnalysisProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        FString SurfaceArea{}; // 0x60
        FString Volume{}; // 0x70

        // Functions.
    };


}
