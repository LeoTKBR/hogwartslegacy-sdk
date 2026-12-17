#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCurveBase.hpp>
#include <UE4SS_SDK/Script/Engine/PoseData.hpp>
#include <UE4SS_SDK/Script/Engine/SmartName.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseDataContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FPoseDataContainer& operator=(const FPoseDataContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSmartName> PoseNames{}; // 0x0
        TArray<FName> Tracks{}; // 0x10
        TMap<FName, int32> TrackMap{}; // 0x20
        TArray<FPoseData> Poses{}; // 0x70
        TArray<FAnimCurveBase> Curves{}; // 0x80

        // Functions.
    };


}
