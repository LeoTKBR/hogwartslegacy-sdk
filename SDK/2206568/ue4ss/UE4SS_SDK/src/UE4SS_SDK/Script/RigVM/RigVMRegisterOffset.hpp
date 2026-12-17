#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMRegisterType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UScriptStruct;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigVMRegisterOffset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigVMRegisterOffset& operator=(const FRigVMRegisterOffset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> Segments{}; // 0x0
        ERigVMRegisterType Type{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FName CPPType{}; // 0x14
        uint8 padding_2[0x4]{}; // 0x1C
        UScriptStruct* ScriptStruct{}; // 0x20
        UScriptStruct* ParentScriptStruct{}; // 0x28
        int32 ArrayIndex{}; // 0x30
        uint16 ElementSize{}; // 0x34
        uint8 padding_3[0x2]{}; // 0x36
        FString CachedSegmentPath{}; // 0x38

        // Functions.
    };


}
