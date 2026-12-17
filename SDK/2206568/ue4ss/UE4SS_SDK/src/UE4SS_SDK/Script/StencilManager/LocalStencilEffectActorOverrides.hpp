#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectActorOverride.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectActorOverrideList.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectActorOverrides : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FLocalStencilEffectActorOverride> GeneralActorOverrides{}; // 0x30
        TArray<FLocalStencilEffectActorOverrideList> EffectOverrides{}; // 0x40

        // Functions.
        void Validate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilEffectActorOverrides:Validate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
