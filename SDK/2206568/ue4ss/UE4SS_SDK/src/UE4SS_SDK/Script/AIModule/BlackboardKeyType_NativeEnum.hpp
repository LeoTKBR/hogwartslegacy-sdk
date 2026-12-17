#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeyType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UEnum;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlackboardKeyType_NativeEnum : public WSDK::UBlackboardKeyType
    {
    public:
        // Properties.
        FString EnumName{}; // 0x30
        UEnum* EnumType{}; // 0x40

        // Functions.
    };


}
