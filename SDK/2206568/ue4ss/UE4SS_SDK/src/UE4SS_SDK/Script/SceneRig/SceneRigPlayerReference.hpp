#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneRigPlayer;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigPlayerReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSceneRigPlayerReference& operator=(const FSceneRigPlayerReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneRigPlayer* Player{}; // 0x0
        TWeakObjectPtr<USceneRigPlayer> WeakPlayer{}; // 0x8

        // Functions.
    };


}
