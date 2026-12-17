#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EBeam2Method.hpp>
#include <UE4SS_SDK/Script/Engine/EBeamTaperMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataBeam2 : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        TEnumAsByte<EBeam2Method> BeamMethod{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 TextureTile{}; // 0x34
        float TextureTileDistance{}; // 0x38
        int32 Sheets{}; // 0x3C
        int32 MaxBeamCount{}; // 0x40
        float Speed{}; // 0x44
        int32 InterpolationPoints{}; // 0x48
        uint8 bAlwaysOn : 1{}; // 0x4C (0x1)
        uint8 padding_2 : 1{}; // 0x4C (0x2)
        uint8 padding_3 : 1{}; // 0x4C (0x4)
        uint8 padding_4 : 1{}; // 0x4C (0x8)
        uint8 padding_5 : 1{}; // 0x4C (0x10)
        uint8 padding_6 : 1{}; // 0x4C (0x20)
        uint8 padding_7 : 1{}; // 0x4C (0x40)
        uint8 padding_8 : 1{}; // 0x4C (0x80)
        uint8 padding_9[0x3]{}; // 0x4D
        int32 UpVectorStepSize{}; // 0x50
        FName BranchParentName{}; // 0x54
        uint8 padding_10[0x4]{}; // 0x5C
        FRawDistributionFloat Distance{}; // 0x60
        TEnumAsByte<EBeamTaperMethod> TaperMethod{}; // 0x90
        uint8 padding_11[0x7]{}; // 0x91
        FRawDistributionFloat TaperFactor{}; // 0x98
        FRawDistributionFloat TaperScale{}; // 0xC8
        uint8 RenderGeometry : 1{}; // 0xF8 (0x1)
        uint8 RenderDirectLine : 1{}; // 0xF8 (0x2)
        uint8 RenderLines : 1{}; // 0xF8 (0x4)
        uint8 RenderTessellation : 1{}; // 0xF8 (0x8)
        uint8 padding_12[0x57]{}; // 0xF9

        // Functions.
    };


}
