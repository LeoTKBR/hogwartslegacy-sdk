#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollSensoryStatusValueEnum.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FRagdollSensoryStatus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FRagdollSensoryStatus& operator=(const FRagdollSensoryStatus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERagdollSensoryStatusValueEnum SensoryValue{}; // 0x0
        bool status{}; // 0x1

        // Functions.
    };


}
