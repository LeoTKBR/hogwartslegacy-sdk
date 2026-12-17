#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNameProvider;

    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DisableConversationCamera : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        TArray<UNameProvider*> EnabledRegisteredCameraNames{}; // 0x88
        TArray<UNameProvider*> DisabledRegisteredCameraNames{}; // 0x98

        // Functions.
    };


}
