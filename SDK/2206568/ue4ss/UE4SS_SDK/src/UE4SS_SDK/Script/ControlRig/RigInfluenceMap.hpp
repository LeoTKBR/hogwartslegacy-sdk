#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigInfluenceEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigInfluenceMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FRigInfluenceMap& operator=(const FRigInfluenceMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EventName{}; // 0x0
        TArray<FRigInfluenceEntry> Entries{}; // 0x8
        TMap<FRigElementKey, int32> KeyToIndex{}; // 0x18

        // Functions.
    };


}
