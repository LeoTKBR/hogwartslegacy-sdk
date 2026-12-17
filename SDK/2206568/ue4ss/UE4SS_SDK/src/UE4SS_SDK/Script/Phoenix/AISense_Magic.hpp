#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISense.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIMagicEvent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x80
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISense_Magic : public WSDK::UAISense
    {
    public:
        // Properties.
        TArray<FAIMagicEvent> MagicEvents{}; // 0x80
        float SpeedOfMagicFeelSq{}; // 0x90
        uint8 padding_1[0x54]{}; // 0x94

        // Functions.
        static void ReportMagicEvent(UObject* WorldContextObject, FVector MagicLocation, float Power, AActor* Instigator, float MaxRange, FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AISense_Magic:ReportMagicEvent", 44)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AISense_Magic")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(MagicLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Power, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
