#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkMediaAssetData;
    class UObject;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkMediaAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint32 ID{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString MediaName{}; // 0x30
        bool AutoLoad{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41
        TArray<UObject*> UserData{}; // 0x48
        FString Language{}; // 0x58
        UAkMediaAssetData* CurrentMediaAssetData{}; // 0x68
        uint8 padding_3[0x8]{}; // 0x70

        // Functions.
    };


}
