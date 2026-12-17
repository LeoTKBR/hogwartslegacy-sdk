#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerEnableInterfaceList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FStencilManagerEnableInterfaceList& operator=(const FStencilManagerEnableInterfaceList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<UObject>> Interfaces{}; // 0x0

        // Functions.
    };


}
