#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ReplicatedStaticActorDestructionInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ALevelScriptActor;
    class ANavigationObjectBase;
    class AWorldSettings;
    class UAssetUserData;
    class ULevelActorContainer;
    class UMapBuildDataRegistry;
    class UModel;
    class UModelComponent;
    class UNavigationDataChunk;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ULevel : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x28
        UWorld* OwningWorld{}; // 0xB8
        UModel* Model{}; // 0xC0
        TArray<UModelComponent*> ModelComponents{}; // 0xC8
        ULevelActorContainer* ActorCluster{}; // 0xD8
        int32 NumTextureStreamingUnbuiltComponents{}; // 0xE0
        int32 NumTextureStreamingDirtyResources{}; // 0xE4
        ALevelScriptActor* LevelScriptActor{}; // 0xE8
        ANavigationObjectBase* NavListStart{}; // 0xF0
        ANavigationObjectBase* NavListEnd{}; // 0xF8
        TArray<UNavigationDataChunk*> NavDataChunks{}; // 0x100
        float LightmapTotalSize{}; // 0x110
        float ShadowmapTotalSize{}; // 0x114
        TArray<FVector> StaticNavigableGeometry{}; // 0x118
        TArray<FGuid> StreamingTextureGuids{}; // 0x128
        uint8 padding_2[0xC8]{}; // 0x138
        FGuid LevelBuildDataId{}; // 0x200
        UMapBuildDataRegistry* MapBuildData{}; // 0x210
        FIntVector LightBuildLevelOffset{}; // 0x218
        uint8 bIsLightingScenario : 1{}; // 0x224 (0x1)
        uint8 padding_3 : 1{}; // 0x224 (0x2)
        uint8 padding_4 : 1{}; // 0x224 (0x4)
        uint8 bTextureStreamingRotationChanged : 1{}; // 0x224 (0x8)
        uint8 bStaticComponentsRegisteredInStreamingManager : 1{}; // 0x224 (0x10)
        uint8 bIsVisible : 1{}; // 0x224 (0x20)
        uint8 padding_5 : 1{}; // 0x224 (0x40)
        uint8 padding_6 : 1{}; // 0x224 (0x80)
        uint8 padding_7[0x6B]{}; // 0x225
        AWorldSettings* WorldSettings{}; // 0x290
        uint8 padding_8[0x8]{}; // 0x298
        TArray<UAssetUserData*> AssetUserData{}; // 0x2A0
        uint8 padding_9[0x10]{}; // 0x2B0
        TArray<FReplicatedStaticActorDestructionInfo> DestroyedReplicatedStaticActors{}; // 0x2C0
        uint8 padding_10[0x30]{}; // 0x2D0

        // Functions.
    };


}
