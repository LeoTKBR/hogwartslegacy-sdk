#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Phoenix/RenderingCutBits.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x280
    // Size: 0x8D0 (unaligned: 0x8D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ARenderingCutVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        FRenderingCutBits RenderingCut{}; // 0x288
        float PreExposureResetValue{}; // 0x290
        float Priority{}; // 0x294
        FBlendDomain BlendDomain{}; // 0x298
        bool bEnabled{}; // 0x2D0
        bool bOnlyAlongPositiveXAxis{}; // 0x2D1
        uint8 padding_2[0xE]{}; // 0x2D2
        FPostProcessSettings PostProcessing{}; // 0x2E0

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RenderingCutVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProcessBeginOverlap(AActor* OverlappedActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RenderingCutVolume:ProcessBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(OverlappedActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
