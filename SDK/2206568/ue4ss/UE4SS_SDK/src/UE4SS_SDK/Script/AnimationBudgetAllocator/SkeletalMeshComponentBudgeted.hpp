#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0xF30
    // Size: 0xF60 (unaligned: 0xF60, alignment: 0x10)
    class RC_UE4SS_SDK_API USkeletalMeshComponentBudgeted : public WSDK::USkeletalMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0xF30
        uint8 bAutoRegisterWithBudgetAllocator : 1{}; // 0xF50 (0x1)
        uint8 bAutoCalculateSignificance : 1{}; // 0xF50 (0x2)
        uint8 bShouldUseActorRenderedFlag : 1{}; // 0xF50 (0x4)
        uint8 padding_2[0xF]{}; // 0xF51

        // Functions.
        void SetAutoRegisterWithBudgetAllocator(bool bInAutoRegisterWithBudgetAllocator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationBudgetAllocator.SkeletalMeshComponentBudgeted:SetAutoRegisterWithBudgetAllocator", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAutoRegisterWithBudgetAllocator, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
