#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UButtonStyleAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FButtonStyle ButtonStyle{}; // 0x28

        // Functions.
    };


}
