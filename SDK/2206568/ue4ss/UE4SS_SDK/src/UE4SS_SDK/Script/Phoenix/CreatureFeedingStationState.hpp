#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EItemConversionState.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureFeedingStationState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xC0]{}; // 0x28

        // Functions.
        bool HasFeedAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStationState:HasFeedAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasEmptySlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStationState:HasEmptySlot", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetNumFeedSlots()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStationState:GetNumFeedSlots", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        EItemConversionState GetConversionState(int32 SlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStationState:GetConversionState", 5)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EItemConversionState, 0x4)
        }
        void FinalizeCurrentConversion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeedingStationState:FinalizeCurrentConversion", 0)
            UE_CALL_FUNCTION()
        }
    };


}
