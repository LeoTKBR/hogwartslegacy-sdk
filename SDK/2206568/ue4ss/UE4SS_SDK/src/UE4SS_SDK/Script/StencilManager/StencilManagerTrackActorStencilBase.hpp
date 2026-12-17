#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/SavePrimitiveRenderCustomDepth.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerTrackActor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x10
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStencilManagerTrackActorStencilBase : public WSDK::FStencilManagerTrackActor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FStencilManagerTrackActorStencilBase& operator=(const FStencilManagerTrackActorStencilBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<UPrimitiveComponent>, FSavePrimitiveRenderCustomDepth> OriginalValues{}; // 0x10

        // Functions.
    };


}
