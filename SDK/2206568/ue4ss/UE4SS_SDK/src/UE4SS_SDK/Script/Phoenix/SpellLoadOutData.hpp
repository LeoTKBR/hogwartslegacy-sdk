#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLoadOut.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USpellToolRecord;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpellLoadOutData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSpellLoadOutData& operator=(const FSpellLoadOutData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x0
        TArray<FSpellLoadOut> SpellLoadouts{}; // 0x10
        TArray<USpellToolRecord*> SpellFinishers{}; // 0x20

        // Functions.
    };


}
