#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCharacterPiece;
    class UTexture;

    // Super Size: 0x0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterPieceDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FCharacterPieceDefinition& operator=(const FCharacterPieceDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCharacterPiece* CharacterPiece{}; // 0x0
        bool bSetCharacterPieceEvenIfNone{}; // 0x8
        bool bIsFlipped{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA
        TMap<FName, float> ScalarOverrides{}; // 0x10
        TMap<FName, FLinearColor> VectorOverrides{}; // 0x60
        TMap<FName, UTexture*> TextureOverrides{}; // 0xB0

        // Functions.
    };


}
