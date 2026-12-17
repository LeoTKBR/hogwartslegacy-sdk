#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/RemeshProperties.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrushRemeshProperties : public WSDK::URemeshProperties
    {
    public:
        // Properties.
        bool bEnableRemeshing{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        int32 TriangleSize{}; // 0x74
        int32 PreserveDetail{}; // 0x78
        int32 iterations{}; // 0x7C

        // Functions.
    };


}
