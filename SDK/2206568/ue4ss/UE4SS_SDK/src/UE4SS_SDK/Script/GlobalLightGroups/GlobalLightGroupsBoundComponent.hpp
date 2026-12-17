#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupBoundComponentSettings.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGlobalLightGroupsBoundComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FGlobalLightGroupsBoundComponent& operator=(const FGlobalLightGroupsBoundComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> ComponentPtr{}; // 0x0
        FLightGroupBoundComponentSettings Settings{}; // 0x8

        // Functions.
    };


}
