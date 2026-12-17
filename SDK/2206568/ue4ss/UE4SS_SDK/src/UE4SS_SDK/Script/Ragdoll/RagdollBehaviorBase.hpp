#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollBehaviorBase : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FRagdollState RequireStatesAlways{}; // 0x30
        FRagdollState RequireStatesToEnter{}; // 0x60
        FRagdollState RequireStatesToMantain{}; // 0x90

        // Functions.
    };


}
