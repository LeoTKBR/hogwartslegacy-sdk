#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXExternalContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSkinFXExternalContext& operator=(const FSkinFXExternalContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FXName{}; // 0x0
        float TimeFactor{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FMaterialSwapParameters Values{}; // 0x10
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x60
        uint8 padding_2[0x10]{}; // 0x70
        bool bMeshStatesSet{}; // 0x80
        uint8 padding_3[0x7]{}; // 0x81

        // Functions.
    };


}
