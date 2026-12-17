#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_StencilFXEnableInterface.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerGroupName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_StencilFXGroups : public WSDK::USceneAction_StencilFXEnableInterface
    {
    public:
        // Properties.
        TArray<FStencilManagerGroupName> Groups{}; // 0x88
        bool bExclusive{}; // 0x98
        bool bEnableStencilManager{}; // 0x99
        uint8 padding_1[0x6]{}; // 0x9A

        // Functions.
    };


}
