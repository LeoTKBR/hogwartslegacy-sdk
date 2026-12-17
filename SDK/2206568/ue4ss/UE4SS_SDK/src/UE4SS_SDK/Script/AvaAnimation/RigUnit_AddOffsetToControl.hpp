#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_AddOffsetToControl_BoneOffset.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AddOffsetToControl : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FRigUnit_AddOffsetToControl& operator=(const FRigUnit_AddOffsetToControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x68
        TArray<FRigUnit_AddOffsetToControl_BoneOffset> BoneOffsets{}; // 0x70
        FRuntimeFloatCurve HeightWeightCurve{}; // 0x80
        FRuntimeFloatCurve HeightMappingCurve{}; // 0x108
        FTransform Transform{}; // 0x190
        int32 CachedControlIndex{}; // 0x1C0
        uint8 padding_1[0xC]{}; // 0x1C4

        // Functions.
    };


}
