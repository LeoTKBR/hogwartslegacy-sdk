#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_ActorMeshStates.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_ActorMeshStatesSimple : public WSDK::UMultiFX2_ActorMeshStates
    {
    public:
        // Properties.
        bool bIncludeChildren{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
