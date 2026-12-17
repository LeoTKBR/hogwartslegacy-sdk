#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCameraStackBehavior;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraCrossBlendBehaviorGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FCameraCrossBlendBehaviorGroup& operator=(const FCameraCrossBlendBehaviorGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UCameraStackBehavior*> Behaviors{}; // 0x0
        uint8 padding_1[0x38]{}; // 0x10

        // Functions.
    };


}
