#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AINoiseEvent.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x80
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Hearing : public WSDK::UAISense
    {
    public:
        // Properties.
        TArray<FAINoiseEvent> NoiseEvents{}; // 0x80
        float SpeedOfSoundSq{}; // 0x90
        uint8 padding_1[0x54]{}; // 0x94

        // Functions.
        static void ReportNoiseEvent(UObject* WorldContextObject, FVector NoiseLocation, float Loudness, AActor* Instigator, float MaxRange, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Hearing:ReportNoiseEvent", 44)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AISense_Hearing")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(NoiseLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Loudness, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
