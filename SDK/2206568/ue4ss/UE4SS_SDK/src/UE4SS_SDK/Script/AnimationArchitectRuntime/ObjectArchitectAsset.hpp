#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/BaseArchitectAsset.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ObjectArchitectAsset_Connection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectArchitectAsset : public WSDK::UBaseArchitectAsset
    {
    public:
        // Properties.
        TArray<FObjectArchitectAsset_Connection> ConnectionArray{}; // 0xD0

        // Functions.
    };


}
