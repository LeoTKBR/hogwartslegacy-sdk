#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;
    class USceneRigProvider;
    class USceneRigStory;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryTeller : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        USceneRigProvider* SceneRigProvider{}; // 0x30
        UBaseArchitectAsset* LookupAsset{}; // 0x38
        uint8 padding_2[0x18]{}; // 0x40
        TArray<USceneRigStory*> Stories{}; // 0x58
        uint8 padding_3[0x8]{}; // 0x68

        // Functions.
    };


}
