#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupMatch.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorMeshSetupMatch;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorMeshSetupMatchAnd : public WSDK::UActorMeshSetupMatch
    {
    public:
        // Properties.
        TArray<UActorMeshSetupMatch*> AND{}; // 0x28

        // Functions.
    };


}
