#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceType.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ClothingAssetName.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UIntProvider;
    class UVector2DProvider;
    class UVectorProvider;

    // Super Size: 0x70
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UablClothOptionsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bPiecesListIsInclusive{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TArray<FCharacterPieceType> PiecesList{}; // 0x78
        TSet<FClothingAssetName> ClothingAssetList{}; // 0x88
        UIntProvider* IterationCount{}; // 0xD8
        UIntProvider* MaxIterationCount{}; // 0xE0
        UIntProvider* SubdivisionCount{}; // 0xE8
        UFloatProvider* TeleportDistanceThreshold{}; // 0xF0
        UFloatProvider* TeleportRotationThreshold{}; // 0xF8
        UFloatProvider* ClothBlendWeight{}; // 0x100
        UFloatProvider* ClothMaxDistanceScale{}; // 0x108
        UFloatProvider* EdgeStiffness{}; // 0x110
        UFloatProvider* BendingStiffness{}; // 0x118
        UFloatProvider* AreaStiffness{}; // 0x120
        UVector2DProvider* TetherStiffness{}; // 0x128
        UFloatProvider* DampingCoefficient{}; // 0x130
        UFloatProvider* DragCoefficient{}; // 0x138
        UFloatProvider* LiftCoefficient{}; // 0x140
        UVectorProvider* AdditionalWindVelocity{}; // 0x148
        UFloatProvider* GravityScale{}; // 0x150
        UVectorProvider* GravityOverride{}; // 0x158
        UVector2DProvider* AnimDriveStiffness{}; // 0x160
        UVector2DProvider* AnimDriveDamping{}; // 0x168
        UFloatProvider* WindVelocityScale{}; // 0x170
        UFloatProvider* LinearVelocityScale{}; // 0x178
        UFloatProvider* AngularVelocityScale{}; // 0x180
        UFloatProvider* FictitiousAngularScale{}; // 0x188

        // Functions.
    };


}
