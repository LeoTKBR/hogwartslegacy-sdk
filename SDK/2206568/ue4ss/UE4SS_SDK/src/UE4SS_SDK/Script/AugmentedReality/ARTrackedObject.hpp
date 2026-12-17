#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>

namespace WSDK
{
    class UARCandidateObject;

    // Super Size: 0x100
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API UARTrackedObject : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        UARCandidateObject* DetectedObject{}; // 0xF8

        // Functions.
        UARCandidateObject* GetDetectedObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARTrackedObject:GetDetectedObject", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARCandidateObject*, 0x0)
        }
    };


}
