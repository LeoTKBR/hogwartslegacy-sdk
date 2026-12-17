#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFXWrapper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMultiFXWrapper& operator=(const FMultiFXWrapper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName MultiFXHandleName{}; // 0x0
        TArray<UMultiFX2_Base*> FX{}; // 0x8
        FVector Location{}; // 0x18
        FName AttachPointName{}; // 0x24
        uint8 padding_1[0xC]{}; // 0x2C

        // Functions.
    };


}
