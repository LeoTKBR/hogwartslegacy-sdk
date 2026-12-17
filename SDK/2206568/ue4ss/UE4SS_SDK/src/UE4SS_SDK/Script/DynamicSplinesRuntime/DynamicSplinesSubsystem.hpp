#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicSplinesSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x198]{}; // 0x30

        // Functions.
    };


}
