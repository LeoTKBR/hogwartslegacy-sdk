#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExecuteTask.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API USetScale_ExecuteTask : public WSDK::UExecuteTask
    {
    public:
        // Properties.
        FVector mNewScale{}; // 0x28
        bool bIsRelative{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
