#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BuilderPoly.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrushBuilder : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString BitmapFilename{}; // 0x28
        FString ToolTip{}; // 0x38
        uint8 NotifyBadParams : 1{}; // 0x48 (0x1)
        uint8 padding_1 : 1{}; // 0x48 (0x2)
        uint8 padding_2 : 1{}; // 0x48 (0x4)
        uint8 padding_3 : 1{}; // 0x48 (0x8)
        uint8 padding_4 : 1{}; // 0x48 (0x10)
        uint8 padding_5 : 1{}; // 0x48 (0x20)
        uint8 padding_6 : 1{}; // 0x48 (0x40)
        uint8 padding_7 : 1{}; // 0x48 (0x80)
        uint8 padding_8[0x7]{}; // 0x49
        TArray<FVector> Vertices{}; // 0x50
        TArray<FBuilderPoly> Polys{}; // 0x60
        FName Layer{}; // 0x70
        uint8 MergeCoplanars : 1{}; // 0x78 (0x1)
        uint8 padding_9[0x7]{}; // 0x79

        // Functions.
    };


}
