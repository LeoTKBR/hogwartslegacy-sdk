#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavDataConfig : public WSDK::FNavAgentProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNavDataConfig& operator=(const FNavDataConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x30
        FColor Color{}; // 0x38
        FVector DefaultQueryExtent{}; // 0x3C
        TSubclassOf<AActor> NavigationDataClass{}; // 0x48
        TSoftClassPtr<AActor> NavDataClass{}; // 0x50

        // Functions.
    };


}
