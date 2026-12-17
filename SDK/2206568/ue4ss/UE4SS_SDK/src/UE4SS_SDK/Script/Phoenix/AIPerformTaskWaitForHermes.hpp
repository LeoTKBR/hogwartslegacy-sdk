#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xE0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskWaitForHermes : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        FName CustomHermesMessage{}; // 0xD8
        bool bOrientToPlayer{}; // 0xE0
        uint8 padding_1[0xF]{}; // 0xE1

        // Functions.
        void OnHermesMessageExecuted(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskWaitForHermes:OnHermesMessageExecuted", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
