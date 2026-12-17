#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupDefinition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorMeshSetupAutoDefinition : public WSDK::FActorMeshSetupDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FActorMeshSetupAutoDefinition& operator=(const FActorMeshSetupAutoDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bKeepProcessing{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FName Tag{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x24

        // Functions.
    };


}
