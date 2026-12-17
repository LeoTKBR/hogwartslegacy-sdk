#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblMultiFxChildTask
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAblMultiFxChildTask& operator=(const FAblMultiFxChildTask& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ChildName{}; // 0x0
        FName MultiFXHandleName{}; // 0x8
        TArray<UMultiFX2_Base*> FX{}; // 0x10
        FVector LocationOffset{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
