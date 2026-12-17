#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/PreloadArchitectHUD.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x338
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API AAbleHUD : public WSDK::APreloadArchitectHUD
    {
    public:
        // Properties.

        // Functions.
        void UpdateDebugTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AbleHUD:UpdateDebugTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleAbleHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AbleHUD:ToggleAbleHUD", 0)
            UE_CALL_FUNCTION()
        }
        void SetTarget(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AbleHUD:SetTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
