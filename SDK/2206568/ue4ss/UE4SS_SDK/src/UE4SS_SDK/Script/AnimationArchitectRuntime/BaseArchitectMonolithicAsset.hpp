#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectMonolithicAsset_Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectMonolithicAsset_DefaultKeyOrder.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseArchitectMonolithicAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<FName, FBaseArchitectMonolithicAsset_Class> ClassMap{}; // 0x30
        TMap<FName, FBaseArchitectMonolithicAsset_DefaultKeyOrder> DefaultKeyOrderMap{}; // 0x80

        // Functions.
    };


}
