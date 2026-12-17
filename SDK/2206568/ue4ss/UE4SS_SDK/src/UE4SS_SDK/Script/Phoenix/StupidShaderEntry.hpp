#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStupidShaderEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FStupidShaderEntry& operator=(const FStupidShaderEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Source{}; // 0x0
        FName Platform{}; // 0x8
        FName Output{}; // 0x10
        FString Type{}; // 0x18
        FString Permutation{}; // 0x28
        FName Group{}; // 0x38
        FName SpecialType{}; // 0x40
        FName OutputHash{}; // 0x48
        TMap<FName, FName> OPTIONS{}; // 0x50
        FName NiagaraContainer{}; // 0xA0
        bool bResolveNiagaraSource{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
