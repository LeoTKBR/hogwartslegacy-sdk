#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SlateCore/CheckBoxStyle.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x5A8 (unaligned: 0x5A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheckBoxStyleAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FCheckBoxStyle CheckBoxStyle{}; // 0x28

        // Functions.
    };


}
