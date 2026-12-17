#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForbiddenAreaSetting.hpp>
#include <UE4SS_SDK/Script/Phoenix/ForbiddenAreaSpecificNPC.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UBoxComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AForbiddenAreaVolume : public WSDK::AActor
    {
    public:
        // Properties.
        UBoxComponent* CollisionComponent{}; // 0x248
        uint8 padding_1[0x30]{}; // 0x250
        bool bIsActive{}; // 0x280
        bool bDisableCompanion{}; // 0x281
        EForbiddenAreaSetting FilterSetting{}; // 0x282
        uint8 padding_2[0x5]{}; // 0x283
        TArray<FForbiddenAreaSpecificNPC> SpecificNPCs{}; // 0x288
        TArray<AActor*> Locators{}; // 0x298

        // Functions.
        void SetActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForbiddenAreaVolume:SetActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForbiddenAreaVolume:OnEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForbiddenAreaVolume:OnBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Deactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForbiddenAreaVolume:Deactivate", 0)
            UE_CALL_FUNCTION()
        }
        void Activate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ForbiddenAreaVolume:Activate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
