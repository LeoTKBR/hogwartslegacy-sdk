#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_DealDamage_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_DealDamage_Target_MatchesSubTypeIDs : public WSDK::UModFilter_DealDamage_Base
    {
    public:
        // Properties.
        bool bMatchWholeWord{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<FString> MatchingSubTypeIDs{}; // 0x38

        // Functions.
    };


}
