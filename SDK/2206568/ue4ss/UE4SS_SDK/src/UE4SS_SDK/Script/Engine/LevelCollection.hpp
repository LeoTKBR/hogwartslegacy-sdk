#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class AGameStateBase;
    class UDemoNetDriver;
    class ULevel;
    class UNetDriver;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelCollection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FLevelCollection& operator=(const FLevelCollection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        AGameStateBase* GameState{}; // 0x8
        UNetDriver* NetDriver{}; // 0x10
        UDemoNetDriver* DemoNetDriver{}; // 0x18
        ULevel* PersistentLevel{}; // 0x20
        TSet<ULevel*> Levels{}; // 0x28

        // Functions.
    };


}
