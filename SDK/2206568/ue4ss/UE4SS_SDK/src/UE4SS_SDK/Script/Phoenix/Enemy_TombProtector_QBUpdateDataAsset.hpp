#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x30
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_TombProtector_QBUpdateDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bSpawnMeteors{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FVector SpawnDistance{}; // 0x34
        FVector SpawnDistanceVariationMin{}; // 0x40
        FVector SpawnDistanceVariationMax{}; // 0x4C
        FVector ChooseDistance{}; // 0x58
        float ScaleMin{}; // 0x64
        float ScaleMax{}; // 0x68
        int32 NumMeteorsToSpawn{}; // 0x6C
        float OrbitRotationMin{}; // 0x70
        float OrbitRotationMax{}; // 0x74
        FVector RotationMin{}; // 0x78
        FVector RotationMax{}; // 0x84
        TArray<TSubclassOf<AEnemyAIWeapon>> MeteorClassList{}; // 0x90
        TArray<TSubclassOf<AEnemyAIWeapon>> MeteorPieceClassList{}; // 0xA0
        int32 NumPiecesMin{}; // 0xB0
        int32 NumPiecesMax{}; // 0xB4
        float PiecesSpawnOffsetMin{}; // 0xB8
        float PiecesSpawnOffsetMax{}; // 0xBC
        float PiecesScaleMin{}; // 0xC0
        float PiecesScaleMax{}; // 0xC4
        float BreakApartSpeedMin{}; // 0xC8
        float BreakApartSpeedMax{}; // 0xCC
        FVector BreakApartRotationMin{}; // 0xD0
        FVector BreakApartRotationMax{}; // 0xDC
        float MinAccuracy{}; // 0xE8
        float MaxAccuracy{}; // 0xEC
        FVector ThrowRotDegreesMin{}; // 0xF0
        FVector ThrowRotDegreesMax{}; // 0xFC

        // Functions.
    };


}
