#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPropertyDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCFunctionDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRCFunctionDescription& operator=(const FRCFunctionDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        FString Description{}; // 0x10
        TArray<FRCPropertyDescription> Arguments{}; // 0x20

        // Functions.
    };


}
