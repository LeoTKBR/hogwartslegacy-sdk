#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEngineServicePong
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FEngineServicePong& operator=(const FEngineServicePong& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CurrentLevel{}; // 0x0
        int32 EngineVersion{}; // 0x10
        bool HasBegunPlay{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FGuid InstanceId{}; // 0x18
        FString InstanceType{}; // 0x28
        FGuid SessionId{}; // 0x38
        float WorldTimeSeconds{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
