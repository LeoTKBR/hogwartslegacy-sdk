#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigControlAxis.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigControlType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigControlValue.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UEnum;

    // Super Size: 0x18
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigControl : public WSDK::FRigElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2F0;
        }

        FRigControl& operator=(const FRigControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigControlType ControlType{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FName DisplayName{}; // 0x1C
        FName ParentName{}; // 0x24
        int32 ParentIndex{}; // 0x2C
        FName SpaceName{}; // 0x30
        int32 SpaceIndex{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FTransform OffsetTransform{}; // 0x40
        FRigControlValue InitialValue{}; // 0x70
        FRigControlValue Value{}; // 0xF0
        ERigControlAxis PrimaryAxis{}; // 0x170
        bool bIsCurve{}; // 0x171
        bool bAnimatable{}; // 0x172
        bool bLimitTranslation{}; // 0x173
        bool bLimitRotation{}; // 0x174
        bool bLimitScale{}; // 0x175
        bool bDrawLimits{}; // 0x176
        uint8 padding_3[0x9]{}; // 0x177
        FRigControlValue MinimumValue{}; // 0x180
        FRigControlValue MaximumValue{}; // 0x200
        bool bGizmoEnabled{}; // 0x280
        bool bGizmoVisible{}; // 0x281
        uint8 padding_4[0x2]{}; // 0x282
        FName GizmoName{}; // 0x284
        uint8 padding_5[0x4]{}; // 0x28C
        FTransform GizmoTransform{}; // 0x290
        FLinearColor GizmoColor{}; // 0x2C0
        TArray<int32> Dependents{}; // 0x2D0
        bool bIsTransientControl{}; // 0x2E0
        uint8 padding_6[0x7]{}; // 0x2E1
        UEnum* ControlEnum{}; // 0x2E8

        // Functions.
    };


}
