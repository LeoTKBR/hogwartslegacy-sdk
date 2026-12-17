#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_FABRIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_FABRIKPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FRigUnit_FABRIKPerItem& operator=(const FRigUnit_FABRIKPerItem& Other)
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
        bool bPropagateToChildren{}; // 0xB8
        uint8 padding_2[0x3]{}; // 0xB9
        int32 MaxIterations{}; // 0xBC
        FRigUnit_FABRIK_WorkData WorkData{}; // 0xC0
        uint8 padding_3[0x8]{}; // 0xF8

        // Functions.
    };


}
