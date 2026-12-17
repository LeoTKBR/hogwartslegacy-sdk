#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectInfoActorOverrides.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerWholeActorOverrides : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FStencilManagerEffectInfoActorOverrides> WholeActorOverrides{}; // 0x30

        // Functions.
        void Validate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.StencilManagerWholeActorOverrides:Validate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
