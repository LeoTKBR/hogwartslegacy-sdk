#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceType.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/ClothingAssetName.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UIntProvider;
    class UVector2DProvider;
    class UVectorProvider;

    // Super Size: 0x30
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotifyState_ClothOptions : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        bool bPiecesListIsInclusive{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<FCharacterPieceType> PiecesList{}; // 0x38
        TSet<FClothingAssetName> ClothingAssetList{}; // 0x48
        UIntProvider* IterationCount{}; // 0x98
        UIntProvider* MaxIterationCount{}; // 0xA0
        UIntProvider* SubdivisionCount{}; // 0xA8
        UFloatProvider* TeleportDistanceThreshold{}; // 0xB0
        UFloatProvider* TeleportRotationThreshold{}; // 0xB8
        UFloatProvider* ClothBlendWeight{}; // 0xC0
        UFloatProvider* ClothMaxDistanceScale{}; // 0xC8
        UFloatProvider* EdgeStiffness{}; // 0xD0
        UFloatProvider* BendingStiffness{}; // 0xD8
        UFloatProvider* AreaStiffness{}; // 0xE0
        UVector2DProvider* TetherStiffness{}; // 0xE8
        UFloatProvider* DampingCoefficient{}; // 0xF0
        UFloatProvider* DragCoefficient{}; // 0xF8
        UFloatProvider* LiftCoefficient{}; // 0x100
        UVectorProvider* AdditionalWindVelocity{}; // 0x108
        UFloatProvider* GravityScale{}; // 0x110
        UVectorProvider* GravityOverride{}; // 0x118
        UVector2DProvider* AnimDriveStiffness{}; // 0x120
        UVector2DProvider* AnimDriveDamping{}; // 0x128
        UFloatProvider* WindVelocityScale{}; // 0x130
        UFloatProvider* LinearVelocityScale{}; // 0x138
        UFloatProvider* AngularVelocityScale{}; // 0x140
        UFloatProvider* FictitiousAngularScale{}; // 0x148
        uint8 padding_2[0x50]{}; // 0x150

        // Functions.
    };


}
