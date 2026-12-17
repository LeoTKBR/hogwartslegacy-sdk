#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticPortalState.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x220
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkPortalComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bDynamic{}; // 0x218
        AkAcousticPortalState InitialState{}; // 0x219
        uint8 padding_1[0x2]{}; // 0x21A
        float ObstructionRefreshInterval{}; // 0x21C
        TEnumAsByte<ECollisionChannel> ObstructionCollisionChannel{}; // 0x220
        uint8 padding_2[0xBF]{}; // 0x221

        // Functions.
        bool PortalPlacementValid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkPortalComponent:PortalPlacementValid", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OpenPortal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkPortalComponent:OpenPortal", 0)
            UE_CALL_FUNCTION()
        }
        UPrimitiveComponent* GetPrimitiveParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkPortalComponent:GetPrimitiveParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        AkAcousticPortalState GetCurrentState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkPortalComponent:GetCurrentState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AkAcousticPortalState, 0x0)
        }
        void ClosePortal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkPortalComponent:ClosePortal", 0)
            UE_CALL_FUNCTION()
        }
    };


}
