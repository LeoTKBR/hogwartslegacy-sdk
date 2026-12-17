#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    class UFunction;
    class UGameplayModComponent;
    class UGameplayPropertyMod;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FModEntry& operator=(const FModEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGameplayPropertyMod* Modifier{}; // 0x0
        UFunction* InputValueProvider{}; // 0x8
        UGameplayModComponent* OwnerModComponent{}; // 0x10
        FGuid Handle{}; // 0x18
        float CurrentLifeTime{}; // 0x28
        bool bRemove{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
