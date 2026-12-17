#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXNamedHandles.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPerWorldFXNamedHandles
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FPerWorldFXNamedHandles& operator=(const FPerWorldFXNamedHandles& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFXNamedHandles Global{}; // 0x0
        TMap<TWeakObjectPtr<UObject>, FFXNamedHandles> Targets{}; // 0x50

        // Functions.
    };


}
