#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FColor DebugColor{}; // 0x28
        float MaxAge{}; // 0x2C
        uint8 bStartsEnabled : 1{}; // 0x30 (0x1)
        uint8 padding_1[0x17]{}; // 0x31

        // Functions.
    };


}
