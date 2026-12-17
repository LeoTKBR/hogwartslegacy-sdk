#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/EMorphologyOperation.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UVoxelMorphologyMeshesToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EMorphologyOperation Operation{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61
        double Distance{}; // 0x68
        bool bSolidifyInput{}; // 0x70
        bool bRemoveInternalsAfterSolidify{}; // 0x71
        uint8 padding_2[0x6]{}; // 0x72
        double OffsetSolidifySurface{}; // 0x78

        // Functions.
    };


}
