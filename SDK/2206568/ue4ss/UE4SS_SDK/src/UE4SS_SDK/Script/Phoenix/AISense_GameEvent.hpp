#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x80
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_GameEvent : public WSDK::UAISense
    {
    public:
        // Properties.

        // Functions.
        static void ReportGameEvent(UObject* WorldContextObject, FGameplayTagContainer TagContainer, FVector Location, EGameEvent_Intensity Intensity, float Duration, float Range, float Falloff, AActor* Instigator, bool bTrackBackToInstigator, AActor* Target, FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AISense_GameEvent:ReportGameEvent", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AISense_GameEvent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, TagContainer.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, TagContainer.ParentTags, 0x8, 0x10)
            UE_COPY_VECTOR(Location, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Intensity, EGameEvent_Intensity, 0x34)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(Falloff, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bTrackBackToInstigator, bool, 0x50)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x60)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
