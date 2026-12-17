#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Ragdoll/EImpactReactionStrength.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAuthoredImpact
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FAuthoredImpact& operator=(const FAuthoredImpact& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        EImpactReactionStrength ReactionStrength{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        TArray<FName> AffectedBodies{}; // 0x10
        TArray<FName> ImpactedBodies{}; // 0x20
        FVector ImpactDirection{}; // 0x30
        FVector ImpactLocationLocal{}; // 0x3C
        float ImpactMaxYaw{}; // 0x48
        float ImpactMaxPitch{}; // 0x4C
        float ImpactVariationYaw{}; // 0x50
        float ImpactVariationPitch{}; // 0x54
        float ImpactStrengthMin{}; // 0x58
        float ImpactStrengthMax{}; // 0x5C
        float ImpactDuration{}; // 0x60
        float ImpactEaseInDuration{}; // 0x64
        float BlendBackDelay{}; // 0x68
        float BlendBackDuration{}; // 0x6C
        bool bUseGivenImpactStength{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71

        // Functions.
    };


}
