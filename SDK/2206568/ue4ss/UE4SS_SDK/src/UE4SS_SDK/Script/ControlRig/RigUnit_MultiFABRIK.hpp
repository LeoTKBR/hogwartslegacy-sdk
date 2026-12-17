#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MultiFABRIK_EndEffector.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MultiFABRIK_WorkData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MultiFABRIK : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_MultiFABRIK& operator=(const FRigUnit_MultiFABRIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName RootBone{}; // 0x68
        TArray<FRigUnit_MultiFABRIK_EndEffector> Effectors{}; // 0x70
        float Precision{}; // 0x80
        bool bPropagateToChildren{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85
        int32 MaxIterations{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C
        FRigUnit_MultiFABRIK_WorkData WorkData{}; // 0x90

        // Functions.
    };


}
