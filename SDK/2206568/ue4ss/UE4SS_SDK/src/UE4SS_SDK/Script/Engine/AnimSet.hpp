#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSetMeshLinkup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimSet : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bAnimRotationOnly : 1{}; // 0x28 (0x1)
        uint8 padding_1 : 1{}; // 0x28 (0x2)
        uint8 padding_2 : 1{}; // 0x28 (0x4)
        uint8 padding_3 : 1{}; // 0x28 (0x8)
        uint8 padding_4 : 1{}; // 0x28 (0x10)
        uint8 padding_5 : 1{}; // 0x28 (0x20)
        uint8 padding_6 : 1{}; // 0x28 (0x40)
        uint8 padding_7 : 1{}; // 0x28 (0x80)
        uint8 padding_8[0x7]{}; // 0x29
        TArray<FName> TrackBoneNames{}; // 0x30
        TArray<FAnimSetMeshLinkup> LinkupCache{}; // 0x40
        TArray<uint8> BoneUseAnimTranslation{}; // 0x50
        TArray<uint8> ForceUseMeshTranslation{}; // 0x60
        TArray<FName> UseTranslationBoneNames{}; // 0x70
        TArray<FName> ForceMeshTranslationBoneNames{}; // 0x80
        FName PreviewSkelMeshName{}; // 0x90
        FName BestRatioSkelMeshName{}; // 0x98
        uint8 padding_9[0x50]{}; // 0xA0

        // Functions.
    };


}
