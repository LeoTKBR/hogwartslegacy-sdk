#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigInfluenceMap.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigInfluenceMapPerEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRigInfluenceMapPerEvent& operator=(const FRigInfluenceMapPerEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigInfluenceMap> Maps{}; // 0x0
        TMap<FName, int32> EventToIndex{}; // 0x10

        // Functions.
    };


}
