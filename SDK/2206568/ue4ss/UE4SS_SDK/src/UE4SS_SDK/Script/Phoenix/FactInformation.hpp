#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFactInformation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FFactInformation& operator=(const FFactInformation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FactName{}; // 0x0
        FString FactType{}; // 0x8
        FString FactCategory{}; // 0x18
        bool HasFactSheet{}; // 0x28
        EKnowledgeLevel CurrentKnowledgeLevel{}; // 0x29
        EKnowledgeLevel NeededKnowledgeLevel{}; // 0x2A
        bool SecretFactLocked{}; // 0x2B
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
