#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigUnitDebugTransformMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_DebugTransformArrayMutable_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_DebugTransformArrayMutable : public WSDK::FRigUnit_DebugBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_DebugTransformArrayMutable& operator=(const FRigUnit_DebugTransformArrayMutable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FTransform> Transforms{}; // 0x68
        ERigUnitDebugTransformMode Mode{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        FLinearColor Color{}; // 0x7C
        float Thickness{}; // 0x8C
        float Scale{}; // 0x90
        FName Space{}; // 0x94
        uint8 padding_2[0x4]{}; // 0x9C
        FTransform WorldOffset{}; // 0xA0
        bool bEnabled{}; // 0xD0
        uint8 padding_3[0x7]{}; // 0xD1
        FRigUnit_DebugTransformArrayMutable_WorkData WorkData{}; // 0xD8
        uint8 padding_4[0x8]{}; // 0xE8

        // Functions.
    };


}
