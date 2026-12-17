#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/CharacterPieceType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DisableClothSimulation : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        float BlendInTime{}; // 0xA0
        float BlendOutTime{}; // 0xA4
        bool bPiecesListIsInclusive{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9
        TArray<FCharacterPieceType> PiecesList{}; // 0xB0

        // Functions.
    };


}
