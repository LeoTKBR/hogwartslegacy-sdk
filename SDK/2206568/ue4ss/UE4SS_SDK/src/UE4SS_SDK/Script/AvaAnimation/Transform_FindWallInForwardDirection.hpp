#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/Engine/ETraceTypeQuery.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_FindWallInForwardDirection : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        float verticalOffset{}; // 0x28
        float SearchDistance{}; // 0x2C
        float SphereRadius{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        UTransformProvider* RaycastStart{}; // 0x38
        TEnumAsByte<ETraceTypeQuery> TraceType{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
