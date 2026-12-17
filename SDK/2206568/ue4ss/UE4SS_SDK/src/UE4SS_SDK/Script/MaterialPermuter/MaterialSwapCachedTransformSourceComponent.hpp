#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialSwapCachedTransformSourceComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMaterialSwapCachedTransformSourceComponent& operator=(const FMaterialSwapCachedTransformSourceComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> Component{}; // 0x0

        // Functions.
    };


}
