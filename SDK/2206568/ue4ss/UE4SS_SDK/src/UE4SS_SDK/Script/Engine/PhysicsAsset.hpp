#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EPhysicsAssetSolverType.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicsAssetSolverSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SolverIterations.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBodySetup;
    class UPhysicsConstraintTemplate;
    class USkeletalBodySetup;
    class UThumbnailInfo;

    // Super Size: 0x28
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<int32> BoundsBodies{}; // 0x30
        TArray<USkeletalBodySetup*> SkeletalBodySetups{}; // 0x40
        TArray<UPhysicsConstraintTemplate*> ConstraintSetup{}; // 0x50
        FPhysicsAssetSolverSettings SolverSettings{}; // 0x60
        FSolverIterations SolverIterations{}; // 0x78
        EPhysicsAssetSolverType SolverType{}; // 0x90
        uint8 bNotForDedicatedServer : 1{}; // 0x91 (0x1)
        uint8 padding_2 : 1{}; // 0x91 (0x2)
        uint8 padding_3 : 1{}; // 0x91 (0x4)
        uint8 padding_4 : 1{}; // 0x91 (0x8)
        uint8 padding_5 : 1{}; // 0x91 (0x10)
        uint8 padding_6 : 1{}; // 0x91 (0x20)
        uint8 padding_7 : 1{}; // 0x91 (0x40)
        uint8 padding_8 : 1{}; // 0x91 (0x80)
        uint8 padding_9[0xA6]{}; // 0x92
        UThumbnailInfo* ThumbnailInfo{}; // 0x138
        TArray<UBodySetup*> BodySetup{}; // 0x140

        // Functions.
    };


}
