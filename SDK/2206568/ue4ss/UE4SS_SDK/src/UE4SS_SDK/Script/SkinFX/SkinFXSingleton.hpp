#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEffectDefinition.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASkinFXDefinition;
    class USimpleDataSet;
    class USkinFXLibrary;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASkinFXSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        USkinFXLibrary* Library{}; // 0x248
        TMap<TSubclassOf<ASkinFXDefinition>, FSkinFXEffectDefinition> Definitions{}; // 0x250
        USimpleDataSet* DataDependencies{}; // 0x2A0
        uint8 padding_1[0x30]{}; // 0x2A8
        bool bSignalledAllReady{}; // 0x2D8
        uint8 padding_2[0x7]{}; // 0x2D9

        // Functions.
    };


}
