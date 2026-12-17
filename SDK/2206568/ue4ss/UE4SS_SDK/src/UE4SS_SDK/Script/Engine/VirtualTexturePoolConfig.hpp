#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/VirtualTextureSpacePoolConfig.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UVirtualTexturePoolConfig : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 DefaultSizeInMegabyte{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        TArray<FVirtualTextureSpacePoolConfig> Pools{}; // 0x30

        // Functions.
    };


}
