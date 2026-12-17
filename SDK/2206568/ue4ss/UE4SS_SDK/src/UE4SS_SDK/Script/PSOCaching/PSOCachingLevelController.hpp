#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/PSOCaching/EPSOCachingLevelMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API APSOCachingLevelController : public WSDK::AActor
    {
    public:
        // Properties.
        float CameraRotationSpeed{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C
        TArray<UClass*> PreviewedAssetTypes{}; // 0x250
        TSet<FSoftObjectPath> AssetsToIgnore{}; // 0x260
        TArray<FSoftObjectPath> PredefinedAssetsForPreview{}; // 0x2B0
        int32 DebugFastAssetsCount{}; // 0x2C0
        EPSOCachingLevelMode Mode{}; // 0x2C4
        uint8 padding_2[0x18]{}; // 0x2C8

        // Functions.
    };


}
