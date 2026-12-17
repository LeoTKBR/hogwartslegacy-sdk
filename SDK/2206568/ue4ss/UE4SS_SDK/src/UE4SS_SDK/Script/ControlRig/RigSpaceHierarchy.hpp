#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigSpace.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigSpaceHierarchy
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigSpaceHierarchy& operator=(const FRigSpaceHierarchy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x20]{}; // 0x0
        TArray<FRigSpace> Spaces{}; // 0x20
        TMap<FName, int32> NameToIndexMapping{}; // 0x30
        TArray<FName> Selection{}; // 0x80

        // Functions.
    };


}
