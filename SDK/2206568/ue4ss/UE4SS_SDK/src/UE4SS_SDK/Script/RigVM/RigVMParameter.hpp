#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMParameterType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UScriptStruct;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigVMParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigVMParameter& operator=(const FRigVMParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigVMParameterType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        int32 RegisterIndex{}; // 0xC
        FString CPPType{}; // 0x10
        UScriptStruct* ScriptStruct{}; // 0x20
        FName ScriptStructPath{}; // 0x28

        // Functions.
    };


}
