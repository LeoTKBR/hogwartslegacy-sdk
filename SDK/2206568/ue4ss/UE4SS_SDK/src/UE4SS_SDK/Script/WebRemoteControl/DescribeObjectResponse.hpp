#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCFunctionDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPropertyDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDescribeObjectResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FDescribeObjectResponse& operator=(const FDescribeObjectResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        UClass* Class{}; // 0x10
        TArray<FRCPropertyDescription> Properties{}; // 0x18
        TArray<FRCFunctionDescription> Functions{}; // 0x28

        // Functions.
    };


}
