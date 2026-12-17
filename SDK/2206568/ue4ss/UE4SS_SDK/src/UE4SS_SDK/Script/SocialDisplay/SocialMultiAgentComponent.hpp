#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialMultiAgentMember.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialMultiAgentComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<FSocialMultiAgentMember> MemberAgents{}; // 0xD0

        // Functions.
    };


}
