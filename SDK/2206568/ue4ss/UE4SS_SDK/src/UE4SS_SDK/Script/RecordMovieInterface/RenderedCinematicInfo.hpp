#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderedCinematicInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRenderedCinematicInfo& operator=(const FRenderedCinematicInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString OutVideoPath{}; // 0x0
        FString CinematicName{}; // 0x10
        FString Description{}; // 0x20
        FString SceneRigPath{}; // 0x30
        FString ShotgunStatus{}; // 0x40
        FString Tier{}; // 0x50
        bool bUploadToShotgun{}; // 0x60
        bool bWasRenderSuccessful{}; // 0x61
        bool bAudioOnly{}; // 0x62
        bool bHasOverlay{}; // 0x63
        bool bUsingUnlit{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65
        int32 DesiredRecordTime{}; // 0x68
        int32 ActualRecordTime{}; // 0x6C

        // Functions.
    };


}
