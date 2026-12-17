#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeFXList.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UWorldFXOctreeFX;

    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXOctree : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TMap<TWeakObjectPtr<UObject>, FWorldFXOctreeFXList> FXMap{}; // 0x30
        FBox Bounds{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x9C
        TArray<UWorldFXOctreeFX*> ActiveFX{}; // 0xA0
        TArray<UWorldFXOctreeFX*> VisibleFX{}; // 0xB0
        bool bVisibleFXValid{}; // 0xC0
        uint8 padding_3[0x7]{}; // 0xC1

        // Functions.
    };


}
