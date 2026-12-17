#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x250
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureNurturingVolumeBase : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x250

        // Functions.
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureNurturingVolumeBase:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureNurturingVolumeBase:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
