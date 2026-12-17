#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CCDIK_RotationLimitPerItem.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_CCDIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_CCDIKPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FRigUnit_CCDIKPerItem& operator=(const FRigUnit_CCDIKPerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x68
        uint8 padding_1[0x8]{}; // 0x78
        FTransform EffectorTransform{}; // 0x80
        float Precision{}; // 0xB0
        float weight{}; // 0xB4
        int32 MaxIterations{}; // 0xB8
        bool bStartFromTail{}; // 0xBC
        uint8 padding_2[0x3]{}; // 0xBD
        float BaseRotationLimit{}; // 0xC0
        uint8 padding_3[0x4]{}; // 0xC4
        TArray<FRigUnit_CCDIK_RotationLimitPerItem> RotationLimits{}; // 0xC8
        bool bPropagateToChildren{}; // 0xD8
        uint8 padding_4[0x7]{}; // 0xD9
        FRigUnit_CCDIK_WorkData WorkData{}; // 0xE0
        uint8 padding_5[0x8]{}; // 0x138

        // Functions.
    };


}
