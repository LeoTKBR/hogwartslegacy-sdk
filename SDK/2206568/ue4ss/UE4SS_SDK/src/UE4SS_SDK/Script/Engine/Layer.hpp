#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/LayerActorStats.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName LayerName{}; // 0x28
        uint8 bIsVisible : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 padding_2 : 1{}; // 0x30 (0x4)
        uint8 padding_3 : 1{}; // 0x30 (0x8)
        uint8 padding_4 : 1{}; // 0x30 (0x10)
        uint8 padding_5 : 1{}; // 0x30 (0x20)
        uint8 padding_6 : 1{}; // 0x30 (0x40)
        uint8 padding_7 : 1{}; // 0x30 (0x80)
        uint8 padding_8[0x7]{}; // 0x31
        TArray<FLayerActorStats> ActorStats{}; // 0x38

        // Functions.
    };


}
