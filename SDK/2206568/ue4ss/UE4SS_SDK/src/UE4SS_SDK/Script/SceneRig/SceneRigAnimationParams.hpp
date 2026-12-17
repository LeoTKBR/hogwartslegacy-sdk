#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationTrackPlacementOptions.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x540;
        }

        FSceneRigAnimationParams& operator=(const FSceneRigAnimationParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigAnimationTrackPlacementOptions PlacementOptions{}; // 0x0
        UAnimSequence* Animation{}; // 0x4A0
        FName LayerName{}; // 0x4A8
        float StartOffset{}; // 0x4B0
        float EndOffset{}; // 0x4B4
        float PlayRate{}; // 0x4B8
        uint8 bReverse : 1{}; // 0x4BC (0x1)
        uint8 padding_1 : 1{}; // 0x4BC (0x2)
        uint8 padding_2 : 1{}; // 0x4BC (0x4)
        uint8 padding_3 : 1{}; // 0x4BC (0x8)
        uint8 padding_4 : 1{}; // 0x4BC (0x10)
        uint8 padding_5 : 1{}; // 0x4BC (0x20)
        uint8 padding_6 : 1{}; // 0x4BC (0x40)
        uint8 padding_7 : 1{}; // 0x4BC (0x80)
        uint8 padding_8[0x3]{}; // 0x4BD
        FRichCurve weight{}; // 0x4C0

        // Functions.
    };


}
