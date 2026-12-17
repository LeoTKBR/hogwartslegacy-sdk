#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMeshBase.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectMeshAttached : public WSDK::FLocalStencilEffectMeshBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLocalStencilEffectMeshAttached& operator=(const FLocalStencilEffectMeshAttached& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USceneComponent> ParentComponent{}; // 0x28

        // Functions.
    };


}
