#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/TargetTypeBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargetTypeStaticWorldDirection : public WSDK::UTargetTypeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
        void SetStaticWorldDirection(FVector InStaticWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.TargetTypeStaticWorldDirection:SetStaticWorldDirection", 12)
            UE_COPY_VECTOR(InStaticWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
