#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakedCurvatureClampMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakedCurvatureColorMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakedCurvatureTypeMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakedCurvatureMapToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EBakedCurvatureTypeMode CurvatureType{}; // 0x60
        EBakedCurvatureColorMode ColorMode{}; // 0x64
        float RangeMultiplier{}; // 0x68
        float MinRangeMultiplier{}; // 0x6C
        EBakedCurvatureClampMode Clamping{}; // 0x70
        bool bGaussianBlur{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float BlurRadius{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
