#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshCameraFacingOptions.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshCameraFacingUpAxis.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshScreenAlignment.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleAxisLock.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataMesh : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        UStaticMesh* Mesh{}; // 0x30
        uint8 padding_1[0x8]{}; // 0x38
        float LODSizeScale{}; // 0x40
        uint8 bUseStaticMeshLODs : 1{}; // 0x44 (0x1)
        uint8 CastShadows : 1{}; // 0x44 (0x2)
        uint8 DoCollisions : 1{}; // 0x44 (0x4)
        uint8 padding_2 : 1{}; // 0x44 (0x8)
        uint8 padding_3 : 1{}; // 0x44 (0x10)
        uint8 padding_4 : 1{}; // 0x44 (0x20)
        uint8 padding_5 : 1{}; // 0x44 (0x40)
        uint8 padding_6 : 1{}; // 0x44 (0x80)
        TEnumAsByte<EMeshScreenAlignment> MeshAlignment{}; // 0x45
        uint8 bOverrideMaterial : 1{}; // 0x46 (0x1)
        uint8 bOverrideDefaultMotionBlurSettings : 1{}; // 0x46 (0x2)
        uint8 bEnableMotionBlur : 1{}; // 0x46 (0x4)
        uint8 padding_7 : 1{}; // 0x46 (0x8)
        uint8 padding_8 : 1{}; // 0x46 (0x10)
        uint8 padding_9 : 1{}; // 0x46 (0x20)
        uint8 padding_10 : 1{}; // 0x46 (0x40)
        uint8 padding_11 : 1{}; // 0x46 (0x80)
        uint8 padding_12[0x1]{}; // 0x47
        FRawDistributionVector RollPitchYawRange{}; // 0x48
        TEnumAsByte<EParticleAxisLock> AxisLockOption{}; // 0x90
        uint8 bCameraFacing : 1{}; // 0x91 (0x1)
        uint8 padding_13 : 1{}; // 0x91 (0x2)
        uint8 padding_14 : 1{}; // 0x91 (0x4)
        uint8 padding_15 : 1{}; // 0x91 (0x8)
        uint8 padding_16 : 1{}; // 0x91 (0x10)
        uint8 padding_17 : 1{}; // 0x91 (0x20)
        uint8 padding_18 : 1{}; // 0x91 (0x40)
        uint8 padding_19 : 1{}; // 0x91 (0x80)
        TEnumAsByte<EMeshCameraFacingUpAxis> CameraFacingUpAxisOption{}; // 0x92
        TEnumAsByte<EMeshCameraFacingOptions> CameraFacingOption{}; // 0x93
        uint8 bApplyParticleRotationAsSpin : 1{}; // 0x94 (0x1)
        uint8 bFaceCameraDirectionRatherThanPosition : 1{}; // 0x94 (0x2)
        uint8 bCollisionsConsiderPartilceSize : 1{}; // 0x94 (0x4)
        uint8 padding_20[0x3]{}; // 0x95

        // Functions.
    };


}
