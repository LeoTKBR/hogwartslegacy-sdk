#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCharacterPiece;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UAddOnMeshProperties : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UCharacterPiece* CharacterPiece{}; // 0x28
        uint8 padding_1[0xC]{}; // 0x30
        bool bIsFlipped{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        TMap<FName, float> ScalarOverrides{}; // 0x40
        TMap<FName, FLinearColor> VectorOverrides{}; // 0x90
        TMap<FName, UTexture*> TextureOverrides{}; // 0xE0

        // Functions.
    };


}
