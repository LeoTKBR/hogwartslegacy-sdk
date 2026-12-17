#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilComponentBase.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMeshAttached.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilComponentMultiMesh : public WSDK::ULocalStencilComponentBase
    {
    public:
        // Properties.
        TArray<FLocalStencilEffectMeshAttached> EffectMeshes{}; // 0x2E8

        // Functions.
    };


}
