#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/WorldSubsystem.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UViewportStatsSubsystem : public WSDK::UWorldSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x30

        // Functions.
        void RemoveDisplayDelegate(int32 IndexToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ViewportStatsSubsystem:RemoveDisplayDelegate", 4)
            UE_COPY_PROPERTY_CUSTOM(IndexToRemove, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddTimedDisplay(FText Text, FLinearColor Color, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ViewportStatsSubsystem:AddTimedDisplay", 44)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x18, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x28)
            UE_CALL_FUNCTION()
        }
        int32 AddDisplayDelegate(FScriptDelegate& Delegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ViewportStatsSubsystem:AddDisplayDelegate", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Delegate, FScriptDelegate, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
    };


}
