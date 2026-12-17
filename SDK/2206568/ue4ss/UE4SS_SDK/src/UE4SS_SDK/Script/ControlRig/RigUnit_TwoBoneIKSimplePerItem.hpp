#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigVectorKind.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_TwoBoneIKSimple_DebugSettings.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIKSimplePerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1B0;
        }

        FRigUnit_TwoBoneIKSimplePerItem& operator=(const FRigUnit_TwoBoneIKSimplePerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey ItemA{}; // 0x68
        FRigElementKey ItemB{}; // 0x74
        FRigElementKey EffectorItem{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x8C
        FTransform Effector{}; // 0x90
        FVector PrimaryAxis{}; // 0xC0
        FVector SecondaryAxis{}; // 0xCC
        float SecondaryAxisWeight{}; // 0xD8
        FVector PoleVector{}; // 0xDC
        EControlRigVectorKind PoleVectorKind{}; // 0xE8
        uint8 padding_2[0x3]{}; // 0xE9
        FRigElementKey PoleVectorSpace{}; // 0xEC
        bool bEnableStretch{}; // 0xF8
        uint8 padding_3[0x3]{}; // 0xF9
        float StretchStartRatio{}; // 0xFC
        float StretchMaximumRatio{}; // 0x100
        float weight{}; // 0x104
        float ItemALength{}; // 0x108
        float ItemBLength{}; // 0x10C
        bool bPropagateToChildren{}; // 0x110
        uint8 padding_4[0xF]{}; // 0x111
        FRigUnit_TwoBoneIKSimple_DebugSettings DebugSettings{}; // 0x120
        FCachedRigElement CachedItemAIndex{}; // 0x160
        FCachedRigElement CachedItemBIndex{}; // 0x174
        FCachedRigElement CachedEffectorItemIndex{}; // 0x188
        FCachedRigElement CachedPoleVectorSpaceIndex{}; // 0x19C

        // Functions.
    };


}
