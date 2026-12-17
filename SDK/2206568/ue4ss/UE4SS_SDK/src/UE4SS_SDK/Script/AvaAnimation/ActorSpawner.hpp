#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BaseProvider.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorSpawner : public WSDK::UBaseProvider
    {
    public:
        // Properties.
        UTransformProvider* SpawnLocation{}; // 0x28
        FName AlignmentSocket{}; // 0x30
        TArray<FName> WarmUpTags{}; // 0x38

        // Functions.
    };


}
