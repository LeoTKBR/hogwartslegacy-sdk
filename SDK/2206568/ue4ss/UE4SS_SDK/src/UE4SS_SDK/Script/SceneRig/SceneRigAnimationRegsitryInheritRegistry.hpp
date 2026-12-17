#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneRigAnimationRegistry;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationRegsitryInheritRegistry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSceneRigAnimationRegsitryInheritRegistry& operator=(const FSceneRigAnimationRegsitryInheritRegistry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString LookupKey{}; // 0x0
        USceneRigAnimationRegistry* InheritFromRegistry{}; // 0x10

        // Functions.
    };


}
