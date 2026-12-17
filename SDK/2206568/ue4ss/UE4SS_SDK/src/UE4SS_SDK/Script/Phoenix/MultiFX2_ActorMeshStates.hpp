#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_ActorMeshStates : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x68
        FName MeshStatesTag{}; // 0x78
        bool bUpdateOnTick{}; // 0x80
        bool bDependOnInstigator{}; // 0x81
        uint8 padding_1[0x6]{}; // 0x82

        // Functions.
    };


}
