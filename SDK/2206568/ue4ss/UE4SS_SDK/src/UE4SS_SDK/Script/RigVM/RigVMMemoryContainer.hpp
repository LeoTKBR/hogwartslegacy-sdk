#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMMemoryType.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMRegister.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMRegisterOffset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UScriptStruct;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigVMMemoryContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigVMMemoryContainer& operator=(const FRigVMMemoryContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseNameMap{}; // 0x0
        ERigVMMemoryType MemoryType{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TArray<FRigVMRegister> Registers{}; // 0x8
        TArray<FRigVMRegisterOffset> RegisterOffsets{}; // 0x18
        TArray<uint8> Data{}; // 0x28
        TArray<UScriptStruct*> ScriptStructs{}; // 0x38
        TMap<FName, int32> NameMap{}; // 0x48
        bool bEncounteredErrorDuringLoad{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
