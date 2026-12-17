#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeyType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlackboardKeyType_String : public WSDK::UBlackboardKeyType
    {
    public:
        // Properties.
        FString StringValue{}; // 0x30

        // Functions.
    };


}
