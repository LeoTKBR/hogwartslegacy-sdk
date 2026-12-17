#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationFinalState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULightAdaptationComponent;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightAdaptationTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FLightAdaptationTracker& operator=(const FLightAdaptationTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<ULightAdaptationComponent>> Components{}; // 0x0
        FEmissiveAdaptationFinalState LastState{}; // 0x10

        // Functions.
    };


}
