#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTransformProvider;
    class UVectorProvider;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_CastRay : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        UTransformProvider* RaycastStart{}; // 0x28
        UTransformProvider* ComponentTransform{}; // 0x30
        UVectorProvider* Direction{}; // 0x38
        FVector ForwardDirection{}; // 0x40
        float SearchDistance{}; // 0x4C
        float OffsetDistance{}; // 0x50
        TEnumAsByte<ETraceTypeQuery> TraceType{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
