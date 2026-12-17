#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x28
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldStructureDescGenerator : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x1A0]{}; // 0x28
        TArray<UWorld*> PendingParses{}; // 0x1C8

        // Functions.
    };


}
