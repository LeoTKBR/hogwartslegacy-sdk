#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhysicalResponseEventData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicalResponseReporter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<FPhysicalResponseEventData> NewImpactEvents{}; // 0x30
        TArray<FPhysicalResponseEventData> ImpactEventsPendingDispatch{}; // 0x40
        uint8 padding_2[0xA8]{}; // 0x50

        // Functions.
        static void HandlePhysicalSweep_Static(FVector& SweepPosition, FVector& PreviousPosition, FName SourceName, float Radius, float StrengthFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhysicalResponseReporter:HandlePhysicalSweep_Static", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhysicalResponseReporter")
            UE_COPY_PROPERTY_CUSTOM(SourceName, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(StrengthFactor, float, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepPosition, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PreviousPosition, FVector, 0xC)
        }
    };


}
