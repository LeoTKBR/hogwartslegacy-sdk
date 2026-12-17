#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilPrimitiveTagRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FStencilPrimitiveTagRules& operator=(const FStencilPrimitiveTagRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> DoNotStencil{}; // 0x0
        TArray<FName> StencilOnly{}; // 0x10
        TArray<FName> ConditionalStencil{}; // 0x20
        TArray<FName> ShowOnStencil{}; // 0x30
        TArray<FName> HideOnStencil{}; // 0x40

        // Functions.
    };


}
