#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/AnimNode_ControlRigBase.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UControlRig;

    // Super Size: 0x170
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ControlRig_ExternalSource : public WSDK::FAnimNode_ControlRigBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x178;
        }

        FAnimNode_ControlRig_ExternalSource& operator=(const FAnimNode_ControlRig_ExternalSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UControlRig> ControlRig{}; // 0x170

        // Functions.
    };


}
