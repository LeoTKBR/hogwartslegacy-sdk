#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintCore : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClass* SkeletonGeneratedClass{}; // 0x28
        UClass* GeneratedClass{}; // 0x30
        bool bLegacyNeedToPurgeSkelRefs{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        FGuid BlueprintGuid{}; // 0x3C
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
