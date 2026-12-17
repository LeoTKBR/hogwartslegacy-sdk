#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_ActorMeshStates.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_ActorMeshStatesRules : public WSDK::UMultiFX2_ActorMeshStates
    {
    public:
        // Properties.
        FMaterialSwapRules Rules{}; // 0x88

        // Functions.
    };


}
