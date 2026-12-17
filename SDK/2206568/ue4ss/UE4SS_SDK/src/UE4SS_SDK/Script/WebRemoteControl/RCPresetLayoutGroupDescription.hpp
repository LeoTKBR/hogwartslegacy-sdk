#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedActorDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedFunctionDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedPropertyDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetLayoutGroupDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRCPresetLayoutGroupDescription& operator=(const FRCPresetLayoutGroupDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TArray<FRCExposedPropertyDescription> ExposedProperties{}; // 0x8
        TArray<FRCExposedFunctionDescription> ExposedFunctions{}; // 0x18
        TArray<FRCExposedActorDescription> ExposedActors{}; // 0x28

        // Functions.
    };


}
