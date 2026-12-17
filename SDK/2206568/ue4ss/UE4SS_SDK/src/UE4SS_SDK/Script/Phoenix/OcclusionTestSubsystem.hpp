#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UOcclusionTestSubsystem : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x88]{}; // 0x30

        // Functions.
    };


}
