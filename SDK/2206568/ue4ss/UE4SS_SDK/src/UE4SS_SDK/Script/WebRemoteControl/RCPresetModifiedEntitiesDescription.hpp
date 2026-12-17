#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedActorDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedFunctionDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCExposedPropertyDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetModifiedEntitiesDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRCPresetModifiedEntitiesDescription& operator=(const FRCPresetModifiedEntitiesDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRCExposedPropertyDescription> ModifiedRCProperties{}; // 0x0
        TArray<FRCExposedFunctionDescription> ModifiedRCFunctions{}; // 0x10
        TArray<FRCExposedActorDescription> ModifiedRCActors{}; // 0x20

        // Functions.
    };


}
