#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UOptionActorNumberOfTagsOfTypeGroupCoordinationConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FName TagID{}; // 0x28
        int32 MaxNumberOfTags{}; // 0x30
        bool bIgnoreSelf{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
