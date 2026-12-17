#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_PointSimulation_BoneTarget
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FRigUnit_PointSimulation_BoneTarget& operator=(const FRigUnit_PointSimulation_BoneTarget& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x0
        int32 TranslationPoint{}; // 0x8
        int32 PrimaryAimPoint{}; // 0xC
        int32 SecondaryAimPoint{}; // 0x10

        // Functions.
    };


}
