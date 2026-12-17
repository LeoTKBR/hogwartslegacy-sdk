#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_AnimateProperty.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_AnimateVectorProperty : public WSDK::USceneAction_AnimateProperty
    {
    public:
        // Properties.
        FRuntimeCurveVector Curve{}; // 0xC0
        FVector DefaultValue{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x254

        // Functions.
    };


}
