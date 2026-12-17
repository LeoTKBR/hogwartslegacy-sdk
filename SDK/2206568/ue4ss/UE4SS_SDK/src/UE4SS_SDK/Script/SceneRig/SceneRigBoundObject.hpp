#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObjectProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigBoundObject
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSceneRigBoundObject& operator=(const FSceneRigBoundObject& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BoundObjectName{}; // 0x0
        UObjectProvider* ObjectProvider{}; // 0x8

        // Functions.
    };


}
