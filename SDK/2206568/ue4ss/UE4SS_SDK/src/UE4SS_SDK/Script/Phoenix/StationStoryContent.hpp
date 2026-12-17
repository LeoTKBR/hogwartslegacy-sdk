#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationStoryAnimationContent.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStageCast.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeletalMesh;
    class UStaticMesh;
    class UStationStoryProp;

    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationStoryContent : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FSceneRigStageCast StoryCast{}; // 0x30
        TArray<UStationStoryProp*> Props{}; // 0x40
        TArray<FStationStoryAnimationContent> Enters{}; // 0x50
        TArray<FStationStoryAnimationContent> TransitionsIn{}; // 0x60
        TArray<FStationStoryAnimationContent> Idles{}; // 0x70
        TArray<FStationStoryAnimationContent> TransitionsOut{}; // 0x80
        TArray<FStationStoryAnimationContent> Exits{}; // 0x90
        TArray<UStaticMesh*> StaticMeshProps{}; // 0xA0
        TArray<USkeletalMesh*> SkeletalMeshProps{}; // 0xB0

        // Functions.
    };


}
