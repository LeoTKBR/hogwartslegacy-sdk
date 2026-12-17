#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCFunctionDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCObjectDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCExposedFunctionDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRCExposedFunctionDescription& operator=(const FRCExposedFunctionDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DisplayName{}; // 0x0
        FString ID{}; // 0x8
        FRCFunctionDescription UnderlyingFunction{}; // 0x18
        TArray<FRCObjectDescription> OwnerObjects{}; // 0x48

        // Functions.
    };


}
