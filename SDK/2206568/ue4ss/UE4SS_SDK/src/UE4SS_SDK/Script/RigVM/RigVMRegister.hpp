#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMRegisterType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigVMRegister
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FRigVMRegister& operator=(const FRigVMRegister& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigVMRegisterType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        uint32 ByteIndex{}; // 0x4
        uint16 ElementSize{}; // 0x8
        uint16 ElementCount{}; // 0xA
        uint16 SliceCount{}; // 0xC
        uint8 AlignmentBytes{}; // 0xE
        uint8 padding_2[0x1]{}; // 0xF
        uint16 TrailingBytes{}; // 0x10
        uint8 padding_3[0x2]{}; // 0x12
        FName Name{}; // 0x14
        int32 ScriptStructIndex{}; // 0x1C
        bool bIsArray{}; // 0x20
        bool bIsDynamic{}; // 0x21
        uint8 padding_4[0x2]{}; // 0x22

        // Functions.
    };


}
