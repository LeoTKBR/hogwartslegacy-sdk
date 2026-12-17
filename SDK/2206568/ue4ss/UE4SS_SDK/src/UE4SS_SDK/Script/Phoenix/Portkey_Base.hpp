#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class AActor;
    class APortkey_Object;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API APortkey_Base : public WSDK::AActor
    {
    public:
        // Properties.
        bool bReturnToBase{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        FTransform TargetTrans{}; // 0x250
        FTransform PlayerTrans{}; // 0x280
        APortkey_Object* PortkeyObject{}; // 0x2B0
        bool bStartingAtBase{}; // 0x2B8
        uint8 padding_2[0x7]{}; // 0x2B9

        // Functions.
        void PortkeyTeleport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey_Base:PortkeyTeleport", 0)
            UE_CALL_FUNCTION()
        }
        void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Portkey_Base:OnOverlapEnd", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
