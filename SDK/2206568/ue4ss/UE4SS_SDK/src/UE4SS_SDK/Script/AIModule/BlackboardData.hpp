#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardEntry.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBlackboardData;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlackboardData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UBlackboardData* Parent{}; // 0x30
        TArray<FBlackboardEntry> Keys{}; // 0x38
        uint8 bHasSynchronizedKeys : 1{}; // 0x48 (0x1)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
