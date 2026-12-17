#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ELocationBoneSocketSelectionMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ELocationBoneSocketSource.hpp>
#include <UE4SS_SDK/Script/Engine/LocationBoneSocketInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationBoneSocket : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        TEnumAsByte<ELocationBoneSocketSource> SourceType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector UniversalOffset{}; // 0x34
        TArray<FLocationBoneSocketInfo> SourceLocations{}; // 0x40
        TEnumAsByte<ELocationBoneSocketSelectionMethod> SelectionMethod{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        uint8 bUpdatePositionEachFrame : 1{}; // 0x54 (0x1)
        uint8 bOrientMeshEmitters : 1{}; // 0x54 (0x2)
        uint8 bInheritBoneVelocity : 1{}; // 0x54 (0x4)
        uint8 padding_3 : 1{}; // 0x54 (0x8)
        uint8 padding_4 : 1{}; // 0x54 (0x10)
        uint8 padding_5 : 1{}; // 0x54 (0x20)
        uint8 padding_6 : 1{}; // 0x54 (0x40)
        uint8 padding_7 : 1{}; // 0x54 (0x80)
        uint8 padding_8[0x3]{}; // 0x55
        float InheritVelocityScale{}; // 0x58
        FName SkelMeshActorParamName{}; // 0x5C
        int32 NumPreSelectedIndices{}; // 0x64
        uint8 padding_9[0x8]{}; // 0x68

        // Functions.
    };


}
