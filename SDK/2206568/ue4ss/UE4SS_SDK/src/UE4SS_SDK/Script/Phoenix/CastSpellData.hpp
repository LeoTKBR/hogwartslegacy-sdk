#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USpellToolRecord;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCastSpellData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FCastSpellData& operator=(const FCastSpellData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x18]{}; // 0x0
        TWeakObjectPtr<AActor> TargetActor{}; // 0x18
        TWeakObjectPtr<AActor> Instigator{}; // 0x20
        USpellToolRecord* SpellToolRecord{}; // 0x28
        uint8 padding_2[0x18]{}; // 0x30

        // Functions.
    };


}
