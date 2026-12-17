#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/VectorField.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UVectorFieldFluidSim : public WSDK::UVectorField
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x48
        int32 SizeY{}; // 0x4C
        int32 SizeZ{}; // 0x50
        uint8 padding_1[0xC]{}; // 0x54

        // Functions.
    };


}
