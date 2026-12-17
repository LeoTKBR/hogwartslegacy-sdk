#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool Enabled{}; // 0x28
        bool CreateGroup{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        FName GroupName{}; // 0x2C
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
