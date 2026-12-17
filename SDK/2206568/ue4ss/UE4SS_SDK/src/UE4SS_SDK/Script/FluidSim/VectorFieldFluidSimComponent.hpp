#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/VectorFieldComponent.hpp>

namespace WSDK
{
    class UVectorFieldFluidSim;

    // Super Size: 0x4B0
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    class RC_UE4SS_SDK_API UVectorFieldFluidSimComponent : public WSDK::UVectorFieldComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x4B0
        UVectorFieldFluidSim* FluidSimVectorField{}; // 0x4F0
        uint8 padding_2[0x8]{}; // 0x4F8

        // Functions.
    };


}
