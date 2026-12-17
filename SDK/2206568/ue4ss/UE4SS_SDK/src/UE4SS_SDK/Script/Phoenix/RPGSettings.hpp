#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERPGEffect.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXPlus.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<ERPGEffect, FMultiFXPlus> Effects{}; // 0x28

        // Functions.
    };


}
