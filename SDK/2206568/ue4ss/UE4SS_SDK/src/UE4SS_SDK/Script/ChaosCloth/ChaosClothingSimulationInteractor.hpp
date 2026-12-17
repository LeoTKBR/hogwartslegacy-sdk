#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothingSimulationInteractor.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosClothingSimulationInteractor : public WSDK::UClothingSimulationInteractor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x90

        // Functions.
    };


}
