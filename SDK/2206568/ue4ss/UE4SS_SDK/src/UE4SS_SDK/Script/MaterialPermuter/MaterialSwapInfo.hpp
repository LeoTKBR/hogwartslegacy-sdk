#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapInfoTyoe.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialSwapMeshState;

    // Super Size: 0x8
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapInfo : public WSDK::FMaterialSwapInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x180;
        }

        FMaterialSwapInfo& operator=(const FMaterialSwapInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMaterialSwapPriority Priority{}; // 0x8
        EMaterialSwapInfoTyoe SwapType{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        FName Group{}; // 0xC
        FName SubType{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x1C
        UMaterialInterface* MaterialOverride{}; // 0x20
        TArray<UMaterialInterface*> MaterialOverrides{}; // 0x28
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x38
        uint8 padding_3[0x7]{}; // 0x39
        FMaterialSwapRules Rules{}; // 0x40
        FMaterialSwapParameters InitialParameters{}; // 0x120
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x170

        // Functions.
    };


}
