#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ConversationExplicitPoseGroupReference.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PoseGroupTransition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UPoseGroup : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UBaseArchitectAsset* LookUp{}; // 0x28
        TSoftObjectPtr<UBaseArchitectAsset> LookupAsset{}; // 0x30
        TArray<FPoseGroupTransition> TransitionsTo{}; // 0x58
        float MinDurationSeconds{}; // 0x68
        float MaxDurationSeconds{}; // 0x6C
        FConversationExplicitPoseGroupReference ExplicitPoseGroupName{}; // 0x70

        // Functions.
    };


}
