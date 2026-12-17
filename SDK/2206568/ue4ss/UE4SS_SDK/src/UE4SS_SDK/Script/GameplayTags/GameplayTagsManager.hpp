#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagSource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x28
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTagsManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x138]{}; // 0x28
        TMap<FName, FGameplayTagSource> TagSources{}; // 0x160
        uint8 padding_2[0x80]{}; // 0x1B0
        TArray<UDataTable*> GameplayTagTables{}; // 0x230

        // Functions.
    };


}
