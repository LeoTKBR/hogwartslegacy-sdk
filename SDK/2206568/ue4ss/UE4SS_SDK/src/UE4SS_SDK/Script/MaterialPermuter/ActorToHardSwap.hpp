#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMeshComponent;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorToHardSwap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FActorToHardSwap& operator=(const FActorToHardSwap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<AActor> ActorPtr{}; // 0x0
        TArray<TWeakObjectPtr<UMeshComponent>> Meshes{}; // 0x8
        int32 ProcessMesh{}; // 0x18
        int32 SwapMesh{}; // 0x1C
        int32 MaterialsSwapped{}; // 0x20
        uint8 bMeshesInitialized : 1{}; // 0x24 (0x1)
        uint8 bHaveBroadcastSwapped : 1{}; // 0x24 (0x2)
        uint8 bChildrenAreReady : 1{}; // 0x24 (0x4)
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
