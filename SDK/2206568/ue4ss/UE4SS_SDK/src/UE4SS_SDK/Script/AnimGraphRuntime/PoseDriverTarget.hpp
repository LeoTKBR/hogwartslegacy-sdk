#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFDistanceMethod.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERBFFunctionType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/PoseDriverTransform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseDriverTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FPoseDriverTarget& operator=(const FPoseDriverTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPoseDriverTransform> BoneTransforms{}; // 0x0
        FRotator TargetRotation{}; // 0x10
        float TargetScale{}; // 0x1C
        ERBFDistanceMethod DistanceMethod{}; // 0x20
        ERBFFunctionType FunctionType{}; // 0x21
        bool bApplyCustomCurve{}; // 0x22
        uint8 padding_1[0x5]{}; // 0x23
        FRichCurve CustomCurve{}; // 0x28
        FName DrivenName{}; // 0xA8
        uint8 padding_2[0x8]{}; // 0xB0
        bool bIsHidden{}; // 0xB8
        uint8 padding_3[0x7]{}; // 0xB9

        // Functions.
    };


}
