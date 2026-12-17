#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParametersSimple.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterHardSwapBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMaterialPermuterHardSwapBase& operator=(const FMaterialPermuterHardSwapBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterKey Key{}; // 0x0
        FMaterialSwapParametersSimple Parameters{}; // 0x10
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x40
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x50
        bool bDisableMIDSharing{}; // 0x51
        uint8 padding_1[0x6]{}; // 0x52

        // Functions.
    };


}
