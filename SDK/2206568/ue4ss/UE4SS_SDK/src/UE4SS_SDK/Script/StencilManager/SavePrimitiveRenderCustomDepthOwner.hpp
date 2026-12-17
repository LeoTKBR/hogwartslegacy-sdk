#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/SavePrimitiveRenderCustomDepth.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSavePrimitiveRenderCustomDepthOwner : public WSDK::FSavePrimitiveRenderCustomDepth
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSavePrimitiveRenderCustomDepthOwner& operator=(const FSavePrimitiveRenderCustomDepthOwner& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x8

        // Functions.
    };


}
