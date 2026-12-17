#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EModifyCurveApplyMode.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ModifyCurve : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FAnimNode_ModifyCurve& operator=(const FAnimNode_ModifyCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink SourcePose{}; // 0x10
        TArray<float> CurveValues{}; // 0x20
        TArray<FName> CurveNames{}; // 0x30
        uint8 padding_1[0x10]{}; // 0x40
        float Alpha{}; // 0x50
        EModifyCurveApplyMode ApplyMode{}; // 0x54
        uint8 padding_2[0x3]{}; // 0x55

        // Functions.
    };


}
