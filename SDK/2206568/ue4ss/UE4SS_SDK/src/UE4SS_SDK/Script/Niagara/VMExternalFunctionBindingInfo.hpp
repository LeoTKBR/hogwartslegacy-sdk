#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/VMFunctionSpecifier.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVMExternalFunctionBindingInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FVMExternalFunctionBindingInfo& operator=(const FVMExternalFunctionBindingInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FName OwnerName{}; // 0x8
        TArray<bool> InputParamLocations{}; // 0x10
        int32 NumOutputs{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        TArray<FVMFunctionSpecifier> FunctionSpecifiers{}; // 0x28

        // Functions.
    };


}
