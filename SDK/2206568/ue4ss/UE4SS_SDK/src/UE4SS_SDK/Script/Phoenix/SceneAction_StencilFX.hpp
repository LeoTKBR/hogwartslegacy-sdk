#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_StencilFXBase.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_StencilFX : public WSDK::USceneAction_StencilFXBase
    {
    public:
        // Properties.
        FStencilManagerEffectName StencilFX{}; // 0x88

        // Functions.
    };


}
