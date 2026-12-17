#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>

namespace WSDK
{
    class UDialogueSequenceRule;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigRule_RuleAsset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSceneRigRule_RuleAsset& operator=(const FSceneRigRule_RuleAsset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 ForSpecificActor : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x7]{}; // 0x1
        FSceneRigStage_ActorReference SpecificActor{}; // 0x8
        FGameplayTagContainer Tags{}; // 0x18
        UDialogueSequenceRule* Rule{}; // 0x38

        // Functions.
    };


}
