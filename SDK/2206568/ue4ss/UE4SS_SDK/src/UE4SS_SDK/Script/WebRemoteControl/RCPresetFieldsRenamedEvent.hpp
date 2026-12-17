#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPresetFieldRenamed.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPresetFieldsRenamedEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRCPresetFieldsRenamedEvent& operator=(const FRCPresetFieldsRenamedEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Type{}; // 0x0
        FName PresetName{}; // 0x10
        FString PresetId{}; // 0x18
        TArray<FRCPresetFieldRenamed> RenamedFields{}; // 0x28

        // Functions.
    };


}
