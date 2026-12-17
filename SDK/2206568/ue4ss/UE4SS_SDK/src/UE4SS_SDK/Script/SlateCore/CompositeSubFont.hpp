#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Int32Range.hpp>
#include <UE4SS_SDK/Script/SlateCore/CompositeFallbackFont.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositeSubFont : public WSDK::FCompositeFallbackFont
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCompositeSubFont& operator=(const FCompositeSubFont& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FInt32Range> CharacterRanges{}; // 0x18
        FString Cultures{}; // 0x28

        // Functions.
    };


}
