#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimMaskBoneReference.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimMaskCurveReference.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class USkeleton;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimMaskAssetIO
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimMaskAssetIO& operator=(const FAnimMaskAssetIO& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkeleton* Skeleton{}; // 0x0
        UAnimMaskAsset* ParentMask{}; // 0x8
        TMap<FAnimMaskBoneReference, float> BoneMask{}; // 0x10
        TMap<FAnimMaskCurveReference, float> CurveMask{}; // 0x60

        // Functions.
    };


}
