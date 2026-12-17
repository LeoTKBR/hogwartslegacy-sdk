#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/VectorField.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UVectorFieldStatic : public WSDK::UVectorField
    {
    public:
        // Properties.
        int32 SizeX{}; // 0x48
        int32 SizeY{}; // 0x4C
        int32 SizeZ{}; // 0x50
        bool bAllowCPUAccess{}; // 0x54
        uint8 padding_1[0x43]{}; // 0x55

        // Functions.
    };


}
