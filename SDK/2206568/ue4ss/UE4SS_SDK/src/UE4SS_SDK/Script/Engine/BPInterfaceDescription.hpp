#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEdGraph;
    class UInterface;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBPInterfaceDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FBPInterfaceDescription& operator=(const FBPInterfaceDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UInterface> Interface{}; // 0x0
        TArray<UEdGraph*> Graphs{}; // 0x8

        // Functions.
    };


}
