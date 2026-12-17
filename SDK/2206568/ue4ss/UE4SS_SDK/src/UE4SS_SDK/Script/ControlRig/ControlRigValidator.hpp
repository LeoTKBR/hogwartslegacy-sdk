#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UControlRigValidationPass;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlRigValidator : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UControlRigValidationPass*> Passes{}; // 0x28
        uint8 padding_1[0x30]{}; // 0x38

        // Functions.
    };


}
