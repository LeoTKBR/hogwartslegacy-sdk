#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraDebuggerConnectionClosed
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNiagaraDebuggerConnectionClosed& operator=(const FNiagaraDebuggerConnectionClosed& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid SessionId{}; // 0x0
        FGuid InstanceId{}; // 0x10

        // Functions.
    };


}
