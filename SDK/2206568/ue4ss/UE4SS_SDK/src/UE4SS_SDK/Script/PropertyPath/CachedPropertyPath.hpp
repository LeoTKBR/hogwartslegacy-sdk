#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PropertyPath/PropertyPathSegment.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFunction;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCachedPropertyPath
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCachedPropertyPath& operator=(const FCachedPropertyPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPropertyPathSegment> Segments{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x10
        UFunction* CachedFunction{}; // 0x18
        uint8 padding_2[0x8]{}; // 0x20

        // Functions.
    };


}
