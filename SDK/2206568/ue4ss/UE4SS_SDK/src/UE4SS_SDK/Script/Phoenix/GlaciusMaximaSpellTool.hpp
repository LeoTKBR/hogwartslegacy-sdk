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
    class ASkinFXDefinition;
    class UMultiFX2_Base;
    class UObject;

    // Super Size: 0x870
    // Size: 0x8B0 (unaligned: 0x8B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AGlaciusMaximaSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TSubclassOf<AActor> GlaciusActorClass{}; // 0x870
        UClass* GlaciusImpactComponent{}; // 0x878
        UClass* GlaciusTerrainImpactComponent{}; // 0x880
        TSubclassOf<AActor> GlaciusPlatformClass{}; // 0x888
        TSubclassOf<ASkinFXDefinition> SkinFX{}; // 0x890
        TArray<UMultiFX2_Base*> FrozenFX2{}; // 0x898
        float TerrainImpactZOffset{}; // 0x8A8
        uint8 padding_1[0x4]{}; // 0x8AC

        // Functions.
    };


}
