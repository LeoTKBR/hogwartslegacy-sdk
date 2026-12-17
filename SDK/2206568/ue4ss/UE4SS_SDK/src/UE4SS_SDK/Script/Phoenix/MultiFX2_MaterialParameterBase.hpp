#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialParameterBase : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        FName MaterialName{}; // 0x68
        int32 MaterialIndex{}; // 0x70
        bool bApplyToAll{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FName ParameterName{}; // 0x78
        FName MeshName{}; // 0x80
        bool bApplyToAllMeshes{}; // 0x88
        bool bCreateMIDs{}; // 0x89
        uint8 padding_2[0x6]{}; // 0x8A

        // Functions.
    };


}
