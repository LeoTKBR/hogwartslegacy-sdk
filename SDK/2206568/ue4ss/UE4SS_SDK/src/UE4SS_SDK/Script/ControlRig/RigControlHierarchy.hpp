#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigControlHierarchy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FRigControlHierarchy& operator=(const FRigControlHierarchy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x98]{}; // 0x0
        TArray<FRigControl> Controls{}; // 0x98
        TMap<FName, int32> NameToIndexMapping{}; // 0xA8
        TArray<FName> Selection{}; // 0xF8

        // Functions.
    };


}
