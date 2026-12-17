#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIRequestID.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIAsyncTaskBlueprintProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFail{}; // 0x38
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
        void OnMoveCompleted(FAIRequestID RequestID, TEnumAsByte<EPathFollowingResult::Type> MovementResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AIAsyncTaskBlueprintProxy:OnMoveCompleted", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint32, RequestID.RequestID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MovementResult, TEnumAsByte<EPathFollowingResult::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
