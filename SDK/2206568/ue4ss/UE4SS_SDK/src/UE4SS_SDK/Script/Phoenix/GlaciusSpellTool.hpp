#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UMultiFX2_Base;
    class UObject;

    // Super Size: 0x870
    // Size: 0x900 (unaligned: 0x900, alignment: 0x8)
    class RC_UE4SS_SDK_API AGlaciusSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> FrozenFX2{}; // 0x870
        TArray<UMultiFX2_Base*> EndFrozenFX2{}; // 0x880
        TArray<UMultiFX2_Base*> BreakoutFrozenFX2{}; // 0x890
        float TerrainImpactZOffset{}; // 0x8A0
        uint8 padding_1[0x4]{}; // 0x8A4
        UClass* GlaciusTerrainImpactComponent{}; // 0x8A8
        TSubclassOf<AActor> GlaciusPlatformClass{}; // 0x8B0
        int32 PlatformMax{}; // 0x8B8
        float PlatformLifetime{}; // 0x8BC
        float PlatformScale{}; // 0x8C0
        float PlatformScaleTime{}; // 0x8C4
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x8C8
        TArray<AActor*> GlaciusPlatforms{}; // 0x8D0
        uint8 padding_2[0x20]{}; // 0x8E0

        // Functions.
    };


}
