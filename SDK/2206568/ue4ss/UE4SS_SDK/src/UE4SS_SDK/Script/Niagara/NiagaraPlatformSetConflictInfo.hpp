#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraPlatformSetConflictEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraPlatformSetConflictInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraPlatformSetConflictInfo& operator=(const FNiagaraPlatformSetConflictInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SetAIndex{}; // 0x0
        int32 SetBIndex{}; // 0x4
        TArray<FNiagaraPlatformSetConflictEntry> Conflicts{}; // 0x8

        // Functions.
    };


}
