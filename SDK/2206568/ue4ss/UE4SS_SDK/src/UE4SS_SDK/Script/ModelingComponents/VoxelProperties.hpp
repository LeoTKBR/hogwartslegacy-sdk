#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UVoxelProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        int32 VoxelCount{}; // 0x60
        bool bAutoSimplify{}; // 0x64
        bool bRemoveInternalSurfaces{}; // 0x65
        uint8 padding_1[0x2]{}; // 0x66
        double SimplifyMaxErrorFactor{}; // 0x68
        double CubeRootMinComponentVolume{}; // 0x70

        // Functions.
    };


}
