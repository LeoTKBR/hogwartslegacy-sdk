#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraTypeLayoutInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FNiagaraTypeLayoutInfo& operator=(const FNiagaraTypeLayoutInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint32> FloatComponentByteOffsets{}; // 0x0
        TArray<uint32> FloatComponentRegisterOffsets{}; // 0x10
        TArray<uint32> Int32ComponentByteOffsets{}; // 0x20
        TArray<uint32> Int32ComponentRegisterOffsets{}; // 0x30
        TArray<uint32> HalfComponentByteOffsets{}; // 0x40
        TArray<uint32> HalfComponentRegisterOffsets{}; // 0x50

        // Functions.
    };


}
