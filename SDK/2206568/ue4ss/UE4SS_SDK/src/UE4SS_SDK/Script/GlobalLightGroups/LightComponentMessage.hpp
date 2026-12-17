#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightComponentMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLightComponentMessage& operator=(const FLightComponentMessage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneComponent* Component{}; // 0x0
        FName Name{}; // 0x8
        bool bIsOn{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
