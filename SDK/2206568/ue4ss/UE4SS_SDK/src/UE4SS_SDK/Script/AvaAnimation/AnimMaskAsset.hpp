#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimMaskBoneReference.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimMaskCurveReference.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class USkeleton;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimMaskAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        USkeleton* Skeleton{}; // 0x30
        UAnimMaskAsset* ParentMask{}; // 0x38
        TMap<FAnimMaskBoneReference, float> BoneMask{}; // 0x40
        TMap<FAnimMaskCurveReference, float> CurveMask{}; // 0x90

        // Functions.
    };


}
