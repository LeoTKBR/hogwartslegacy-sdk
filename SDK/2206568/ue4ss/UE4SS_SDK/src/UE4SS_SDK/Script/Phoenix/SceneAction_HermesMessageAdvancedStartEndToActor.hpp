#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_HermesMessageAdvancedStartEnd.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0xC8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_HermesMessageAdvancedStartEndToActor : public WSDK::USceneAction_HermesMessageAdvancedStartEnd
    {
    public:
        // Properties.
        UActorProvider* ToActor{}; // 0xC8

        // Functions.
    };


}
