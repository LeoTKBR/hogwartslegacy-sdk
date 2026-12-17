#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceType.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ClothingAssetName.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UIntProvider;
    class UVector2DProvider;
    class UVectorProvider;

    // Super Size: 0xA0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ClothOptions : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        bool bPiecesListIsInclusive{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1
        TArray<FCharacterPieceType> PiecesList{}; // 0xA8
        TSet<FClothingAssetName> ClothingAssetList{}; // 0xB8
        UIntProvider* IterationCount{}; // 0x108
        UIntProvider* MaxIterationCount{}; // 0x110
        UIntProvider* SubdivisionCount{}; // 0x118
        UFloatProvider* TeleportDistanceThreshold{}; // 0x120
        UFloatProvider* TeleportRotationThreshold{}; // 0x128
        UFloatProvider* ClothBlendWeight{}; // 0x130
        UFloatProvider* ClothMaxDistanceScale{}; // 0x138
        UFloatProvider* EdgeStiffness{}; // 0x140
        UFloatProvider* BendingStiffness{}; // 0x148
        UFloatProvider* AreaStiffness{}; // 0x150
        UVector2DProvider* TetherStiffness{}; // 0x158
        UFloatProvider* DampingCoefficient{}; // 0x160
        UFloatProvider* DragCoefficient{}; // 0x168
        UFloatProvider* LiftCoefficient{}; // 0x170
        UVectorProvider* AdditionalWindVelocity{}; // 0x178
        UFloatProvider* GravityScale{}; // 0x180
        UVectorProvider* GravityOverride{}; // 0x188
        UVector2DProvider* AnimDriveStiffness{}; // 0x190
        UVector2DProvider* AnimDriveDamping{}; // 0x198
        UFloatProvider* WindVelocityScale{}; // 0x1A0
        UFloatProvider* LinearVelocityScale{}; // 0x1A8
        UFloatProvider* AngularVelocityScale{}; // 0x1B0
        UFloatProvider* FictitiousAngularScale{}; // 0x1B8

        // Functions.
    };


}
