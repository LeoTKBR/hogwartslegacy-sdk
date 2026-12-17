#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UMultiFX2_Base;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UPopulationConfigData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, TSubclassOf<UAblAbility>> ApparateMap{}; // 0x30
        TArray<UMultiFX2_Base*> Effects{}; // 0x80

        // Functions.
    };


}
