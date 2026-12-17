#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupMatch.hpp>

namespace WSDK
{
    class UActorMeshSetupMatch;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupMatchNot : public WSDK::UActorMeshSetupMatch
    {
    public:
        // Properties.
        UActorMeshSetupMatch* Not{}; // 0x28

        // Functions.
    };


}
