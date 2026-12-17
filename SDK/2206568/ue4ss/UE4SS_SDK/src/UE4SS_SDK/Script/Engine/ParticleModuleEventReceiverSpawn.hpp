#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleEventReceiverBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x40
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleEventReceiverSpawn : public WSDK::UParticleModuleEventReceiverBase
    {
    public:
        // Properties.
        FRawDistributionFloat SpawnCount{}; // 0x40
        uint8 bUseParticleTime : 1{}; // 0x70 (0x1)
        uint8 bUsePSysLocation : 1{}; // 0x70 (0x2)
        uint8 bInheritVelocity : 1{}; // 0x70 (0x4)
        uint8 padding_1 : 1{}; // 0x70 (0x8)
        uint8 padding_2 : 1{}; // 0x70 (0x10)
        uint8 padding_3 : 1{}; // 0x70 (0x20)
        uint8 padding_4 : 1{}; // 0x70 (0x40)
        uint8 padding_5 : 1{}; // 0x70 (0x80)
        uint8 padding_6[0x7]{}; // 0x71
        FRawDistributionVector InheritVelocityScale{}; // 0x78
        TArray<UPhysicalMaterial*> PhysicalMaterials{}; // 0xC0
        uint8 bBanPhysicalMaterials : 1{}; // 0xD0 (0x1)
        uint8 padding_7[0x7]{}; // 0xD1

        // Functions.
    };


}
