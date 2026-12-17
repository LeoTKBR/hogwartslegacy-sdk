#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    class RC_UE4SS_SDK_API UDefaultLevelSequenceInstanceData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        AActor* TransformOriginActor{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x38
        FTransform TransformOrigin{}; // 0x40

        // Functions.
    };


}
