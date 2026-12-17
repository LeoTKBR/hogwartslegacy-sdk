#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ESequenceEvalReinit.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_AssetPlayerBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_SequenceEvaluator : public WSDK::FAnimNode_AssetPlayerBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAnimNode_SequenceEvaluator& operator=(const FAnimNode_SequenceEvaluator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequenceBase* Sequence{}; // 0x38
        float ExplicitTime{}; // 0x40
        bool bShouldLoop{}; // 0x44
        bool bTeleportToExplicitTime{}; // 0x45
        TEnumAsByte<ESequenceEvalReinit::Type> ReinitializationBehavior{}; // 0x46
        uint8 padding_1[0x1]{}; // 0x47
        float StartPosition{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
