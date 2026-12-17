#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkinnedMeshComponent;

    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FSimpleBoneInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FSimpleBoneInfo& operator=(const FSimpleBoneInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xB0]{}; // 0x0
        USkinnedMeshComponent* BoneComponent{}; // 0xB0
        USceneComponent* NameNoneComponent{}; // 0xB8
        uint8 padding_2[0x10]{}; // 0xC0

        // Functions.
    };


}
