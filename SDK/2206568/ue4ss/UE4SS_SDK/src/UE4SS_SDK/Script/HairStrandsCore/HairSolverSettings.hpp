#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomNiagaraSolvers.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairSolverSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FHairSolverSettings& operator=(const FHairSolverSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool EnableSimulation{}; // 0x0
        EGroomNiagaraSolvers NiagaraSolver{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TSoftObjectPtr<UNiagaraSystem> CustomSystem{}; // 0x8
        int32 SubSteps{}; // 0x30
        int32 IterationCount{}; // 0x34

        // Functions.
    };


}
