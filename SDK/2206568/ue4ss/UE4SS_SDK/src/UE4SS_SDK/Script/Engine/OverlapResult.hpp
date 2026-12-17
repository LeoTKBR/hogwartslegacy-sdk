#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FOverlapResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FOverlapResult& operator=(const FOverlapResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<AActor> Actor{}; // 0x0
        TWeakObjectPtr<UPrimitiveComponent> Component{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x10
        uint8 bBlockingHit : 1{}; // 0x14 (0x1)
        uint8 padding_2[0x3]{}; // 0x15

        // Functions.
    };


}
