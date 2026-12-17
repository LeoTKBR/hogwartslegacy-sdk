#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryGenerator;
    class UEnvQueryItemType;

    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_Composite : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        TArray<UEnvQueryGenerator*> Generators{}; // 0x50
        uint8 bAllowDifferentItemTypes : 1{}; // 0x60 (0x1)
        uint8 bHasMatchingItemType : 1{}; // 0x60 (0x2)
        uint8 padding_1 : 1{}; // 0x60 (0x4)
        uint8 padding_2 : 1{}; // 0x60 (0x8)
        uint8 padding_3 : 1{}; // 0x60 (0x10)
        uint8 padding_4 : 1{}; // 0x60 (0x20)
        uint8 padding_5 : 1{}; // 0x60 (0x40)
        uint8 padding_6 : 1{}; // 0x60 (0x80)
        uint8 padding_7[0x7]{}; // 0x61
        TSubclassOf<UEnvQueryItemType> ForcedItemType{}; // 0x68

        // Functions.
    };


}
