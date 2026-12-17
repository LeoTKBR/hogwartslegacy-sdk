#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UInputBehaviorSet;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UInputRouter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bAutoInvalidateOnHover{}; // 0x28
        bool bAutoInvalidateOnCapture{}; // 0x29
        uint8 padding_1[0xE]{}; // 0x2A
        UInputBehaviorSet* ActiveInputBehaviors{}; // 0x38
        uint8 padding_2[0x70]{}; // 0x40

        // Functions.
    };


}
