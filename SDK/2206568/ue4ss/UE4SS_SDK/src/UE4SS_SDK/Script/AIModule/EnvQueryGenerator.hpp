#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryNode.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryItemType;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator : public WSDK::UEnvQueryNode
    {
    public:
        // Properties.
        FString OptionName{}; // 0x30
        TSubclassOf<UEnvQueryItemType> ItemType{}; // 0x40
        uint8 bAutoSortTests : 1{}; // 0x48 (0x1)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
