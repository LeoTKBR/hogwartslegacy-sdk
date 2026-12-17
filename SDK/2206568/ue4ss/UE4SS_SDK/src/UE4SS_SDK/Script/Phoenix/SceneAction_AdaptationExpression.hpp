#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_Adaptation.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AdaptationExpression : public WSDK::USceneAction_Adaptation
    {
    public:
        // Properties.
        int32 Affects{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C
        UExposureExpressionsExposureValue* Expression{}; // 0xA0

        // Functions.
    };


}
