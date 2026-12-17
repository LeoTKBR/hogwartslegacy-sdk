#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialPosition.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UHint : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x28

        // Functions.
        void GameLogicExpressionChanged(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Hint:GameLogicExpressionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Blueprint_QueueForDisplay(float InInitialWaitTime, float InOnScreenTime, float InOffScreenTime, ETutorialPosition InHintPosition, FScriptDelegate& InShouldDisplayDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Hint:Blueprint_QueueForDisplay", 32)
            UE_COPY_PROPERTY_CUSTOM(InInitialWaitTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOnScreenTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InOffScreenTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InHintPosition, ETutorialPosition, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InShouldDisplayDelegate, FScriptDelegate, 0x10)
        }
    };


}
