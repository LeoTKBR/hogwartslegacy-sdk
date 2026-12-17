#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USelfPitchAngleConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        float MaxAngle{}; // 0x28
        FName HeadBone{}; // 0x2C
        FName PelvisBone{}; // 0x34
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
