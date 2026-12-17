#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ELocationSkelVertSurfaceSource.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationSkelVertSurface : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        TEnumAsByte<ELocationSkelVertSurfaceSource> SourceType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector UniversalOffset{}; // 0x34
        uint8 bUpdatePositionEachFrame : 1{}; // 0x40 (0x1)
        uint8 bOrientMeshEmitters : 1{}; // 0x40 (0x2)
        uint8 bInheritBoneVelocity : 1{}; // 0x40 (0x4)
        uint8 padding_2 : 1{}; // 0x40 (0x8)
        uint8 padding_3 : 1{}; // 0x40 (0x10)
        uint8 padding_4 : 1{}; // 0x40 (0x20)
        uint8 padding_5 : 1{}; // 0x40 (0x40)
        uint8 padding_6 : 1{}; // 0x40 (0x80)
        uint8 padding_7[0x3]{}; // 0x41
        float InheritVelocityScale{}; // 0x44
        FName SkelMeshActorParamName{}; // 0x48
        TArray<FName> ValidAssociatedBones{}; // 0x50
        uint8 bEnforceNormalCheck : 1{}; // 0x60 (0x1)
        uint8 padding_8 : 1{}; // 0x60 (0x2)
        uint8 padding_9 : 1{}; // 0x60 (0x4)
        uint8 padding_10 : 1{}; // 0x60 (0x8)
        uint8 padding_11 : 1{}; // 0x60 (0x10)
        uint8 padding_12 : 1{}; // 0x60 (0x20)
        uint8 padding_13 : 1{}; // 0x60 (0x40)
        uint8 padding_14 : 1{}; // 0x60 (0x80)
        uint8 padding_15[0x3]{}; // 0x61
        FVector NormalToCompare{}; // 0x64
        float NormalCheckToleranceDegrees{}; // 0x70
        float NormalCheckTolerance{}; // 0x74
        TArray<int32> ValidMaterialIndices{}; // 0x78
        uint8 bInheritVertexColor : 1{}; // 0x88 (0x1)
        uint8 bInheritUV : 1{}; // 0x88 (0x2)
        uint8 padding_16 : 1{}; // 0x88 (0x4)
        uint8 padding_17 : 1{}; // 0x88 (0x8)
        uint8 padding_18 : 1{}; // 0x88 (0x10)
        uint8 padding_19 : 1{}; // 0x88 (0x20)
        uint8 padding_20 : 1{}; // 0x88 (0x40)
        uint8 padding_21 : 1{}; // 0x88 (0x80)
        uint8 padding_22[0x3]{}; // 0x89
        uint32 InheritUVChannel{}; // 0x8C

        // Functions.
    };


}
