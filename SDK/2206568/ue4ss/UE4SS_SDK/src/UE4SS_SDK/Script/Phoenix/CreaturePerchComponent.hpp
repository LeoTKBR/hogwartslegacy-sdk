#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ArrowComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCreaturePerchComponent : public WSDK::UArrowComponent
    {
    public:
        // Properties.
        bool bIsBidirectional{}; // 0x498
        uint8 padding_1[0x17]{}; // 0x499

        // Functions.
    };


}
