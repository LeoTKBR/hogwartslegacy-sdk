#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDamageEvent.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Damage : public WSDK::UAISense
    {
    public:
        // Properties.
        TArray<FAIDamageEvent> RegisteredEvents{}; // 0x80

        // Functions.
        static void ReportDamageEvent(UObject* WorldContextObject, AActor* DamagedActor, AActor* Instigator, float DamageAmount, FVector EventLocation, FVector HitLocation, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.AISense_Damage:ReportDamageEvent", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__AISense_Damage")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamagedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x18)
            UE_COPY_VECTOR(EventLocation, 0x1C)
            UE_COPY_VECTOR(HitLocation, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x34)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
