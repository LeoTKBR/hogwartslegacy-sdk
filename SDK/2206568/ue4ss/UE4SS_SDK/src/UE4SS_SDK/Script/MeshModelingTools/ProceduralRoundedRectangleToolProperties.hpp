#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ProceduralRectangleToolProperties.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralRoundedRectangleToolProperties : public WSDK::UProceduralRectangleToolProperties
    {
    public:
        // Properties.
        float CornerRadius{}; // 0x80
        int32 CornerSlices{}; // 0x84

        // Functions.
    };


}
