#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextPropertyTestObject : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FText DefaultedText{}; // 0x28
        FText UndefaultedText{}; // 0x40
        FText TransientText{}; // 0x58

        // Functions.
    };


}
