#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAnimSequence;
    class USkeletalMesh;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShadowProjection : public WSDK::UDataAsset
    {
    public:
        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x30
        UAnimSequence* Animation{}; // 0x38
        UAkAudioEvent* AudioEvent{}; // 0x40

        // Functions.
    };


}
