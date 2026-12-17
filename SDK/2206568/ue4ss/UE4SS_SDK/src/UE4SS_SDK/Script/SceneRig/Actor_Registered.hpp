#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigRegisteredActorReference.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_Registered : public WSDK::UActorProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FSceneRigRegisteredActorReference ActorReference{}; // 0x40
        bool RequireRegistration{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
