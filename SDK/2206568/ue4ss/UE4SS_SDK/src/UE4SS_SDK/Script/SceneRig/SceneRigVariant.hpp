#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBoolProvider;
    class USceneRigProvider;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigVariant
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSceneRigVariant& operator=(const FSceneRigVariant& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UBoolProvider*> Conditions{}; // 0x0
        bool AvoidTwiceInARow{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 MinRepeatLimitCount{}; // 0x14
        int32 MaxRepeatLimitCount{}; // 0x18
        float MinRepeatDelayLimitSeconds{}; // 0x1C
        float MaxRepeatDelayLimitSeconds{}; // 0x20
        float RelativeWeight{}; // 0x24
        USceneRigProvider* SceneRig{}; // 0x28

        // Functions.
    };


}
