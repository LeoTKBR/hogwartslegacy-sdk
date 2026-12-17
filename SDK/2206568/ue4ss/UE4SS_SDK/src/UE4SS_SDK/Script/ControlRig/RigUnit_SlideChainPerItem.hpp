#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SlideChain_WorkData.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SlideChainPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FRigUnit_SlideChainPerItem& operator=(const FRigUnit_SlideChainPerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x68
        float SlideAmount{}; // 0x78
        bool bPropagateToChildren{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        FRigUnit_SlideChain_WorkData WorkData{}; // 0x80

        // Functions.
    };


}
