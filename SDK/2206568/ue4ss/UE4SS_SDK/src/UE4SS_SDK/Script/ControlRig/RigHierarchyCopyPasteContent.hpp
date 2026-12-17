#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigElementType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigHierarchyCopyPasteContent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigHierarchyCopyPasteContent& operator=(const FRigHierarchyCopyPasteContent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<ERigElementType> Types{}; // 0x0
        TArray<FString> Contents{}; // 0x10
        TArray<FTransform> LocalTransforms{}; // 0x20
        TArray<FTransform> GlobalTransforms{}; // 0x30

        // Functions.
    };


}
