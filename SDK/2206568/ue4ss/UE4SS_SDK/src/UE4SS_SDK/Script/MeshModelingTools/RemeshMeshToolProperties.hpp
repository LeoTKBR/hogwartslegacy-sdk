#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/RemeshProperties.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/ERemeshSmoothingType.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/ERemeshType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API URemeshMeshToolProperties : public WSDK::URemeshProperties
    {
    public:
        // Properties.
        int32 TargetTriangleCount{}; // 0x70
        ERemeshSmoothingType SmoothingType{}; // 0x74
        bool bDiscardAttributes{}; // 0x75
        bool bShowWireframe{}; // 0x76
        bool bShowGroupColors{}; // 0x77
        ERemeshType RemeshType{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        int32 RemeshIterations{}; // 0x7C
        bool bUseTargetEdgeLength{}; // 0x80
        uint8 padding_2[0x3]{}; // 0x81
        float TargetEdgeLength{}; // 0x84
        bool bReproject{}; // 0x88
        uint8 padding_3[0x7]{}; // 0x89

        // Functions.
    };


}
