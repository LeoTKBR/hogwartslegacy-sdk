#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMapIconInstance;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapIconList : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UMapIconInstance*> Icons{}; // 0x28
        uint8 padding_1[0x28]{}; // 0x38

        // Functions.
    };


}
