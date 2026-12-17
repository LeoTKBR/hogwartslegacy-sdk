#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SaveReceivesWeatherDecalsStateMesh.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USaveReceivesWeatherDecalsStateActor;

    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USaveReceivesWeatherDecalsStateActor : public WSDK::USaveReceivesWeatherDecalsStateMesh
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> Owner{}; // 0x80

        // Functions.
        void Update(bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateActor:Update", 1)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static USaveReceivesWeatherDecalsStateActor* CreateActor(AActor* Actor, bool ReceivesWeatherDecals, bool markRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.SaveReceivesWeatherDecalsStateActor:CreateActor", 24)
            UE_SET_STATIC_SELF("/Script/Weather.Default__SaveReceivesWeatherDecalsStateActor")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReceivesWeatherDecals, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(markRenderStateDirty, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveReceivesWeatherDecalsStateActor*, 0x10)
        }
    };


}
