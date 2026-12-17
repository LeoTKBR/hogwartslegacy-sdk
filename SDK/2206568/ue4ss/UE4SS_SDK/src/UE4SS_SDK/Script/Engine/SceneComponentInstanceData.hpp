#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponentInstanceData.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x68
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneComponentInstanceData : public WSDK::FActorComponentInstanceData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FSceneComponentInstanceData& operator=(const FSceneComponentInstanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<USceneComponent*, FTransform> AttachedInstanceComponents{}; // 0x68

        // Functions.
    };


}
