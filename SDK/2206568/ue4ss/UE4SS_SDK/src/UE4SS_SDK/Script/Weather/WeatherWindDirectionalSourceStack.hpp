#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWeatherWindDirectionalSourceComponentBase;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherWindDirectionalSourceStack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWeatherWindDirectionalSourceStack& operator=(const FWeatherWindDirectionalSourceStack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<UWeatherWindDirectionalSourceComponentBase>> Stack{}; // 0x0

        // Functions.
    };


}
