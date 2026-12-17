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
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlackboardKeyType_Enum : public WSDK::UBlackboardKeyType
    {
    public:
        // Properties.
        UEnum* EnumType{}; // 0x30
        FString EnumName{}; // 0x38
        uint8 bIsEnumNameValid : 1{}; // 0x48 (0x1)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
