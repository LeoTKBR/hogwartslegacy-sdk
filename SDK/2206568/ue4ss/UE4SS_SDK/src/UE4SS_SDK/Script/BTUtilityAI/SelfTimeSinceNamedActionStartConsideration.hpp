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
    class RC_UE4SS_SDK_API USelfTimeSinceNamedActionStartConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FName Action{}; // 0x28
        float WindowOffset{}; // 0x30
        float WindowSize{}; // 0x34

        // Functions.
    };


}
