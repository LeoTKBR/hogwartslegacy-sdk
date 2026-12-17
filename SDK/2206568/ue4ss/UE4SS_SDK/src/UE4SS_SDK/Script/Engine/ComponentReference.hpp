#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComponentReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FComponentReference& operator=(const FComponentReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* OtherActor{}; // 0x0
        FName ComponentProperty{}; // 0x8
        FString PathToComponent{}; // 0x10
        uint8 padding_1[0x8]{}; // 0x20

        // Functions.
    };


}
