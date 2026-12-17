#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPortraitPaintingEntitySource.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UPortraitPaintingEntityComponent;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPortraitPaintingEntity
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FPortraitPaintingEntity& operator=(const FPortraitPaintingEntity& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EntityName{}; // 0x0
        TWeakObjectPtr<AActor> EntityActor{}; // 0x10
        TWeakObjectPtr<UPortraitPaintingEntityComponent> EntityComponent{}; // 0x18
        EPortraitPaintingEntitySource Source{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
