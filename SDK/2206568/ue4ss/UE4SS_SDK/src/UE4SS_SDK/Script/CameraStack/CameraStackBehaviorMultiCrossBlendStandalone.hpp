#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorMultiCrossBlend.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackMultiCrossBlendGroupTemplate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x350
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMultiCrossBlendStandalone : public WSDK::UCameraStackBehaviorMultiCrossBlend
    {
    public:
        // Properties.
        TArray<FCameraStackMultiCrossBlendGroupTemplate> GroupTemplates{}; // 0x350
        bool bUpdateWeightsFromImplementation{}; // 0x360
        uint8 padding_1[0x7]{}; // 0x361

        // Functions.
    };


}
