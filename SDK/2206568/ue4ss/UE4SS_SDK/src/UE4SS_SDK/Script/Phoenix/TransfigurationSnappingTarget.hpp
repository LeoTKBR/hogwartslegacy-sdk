#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UConjurationSnappingComponentBase;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransfigurationSnappingTarget : public WSDK::AActor
    {
    public:
        // Properties.
        UConjurationSnappingComponentBase* TargetObject{}; // 0x248

        // Functions.
        void ShowBeamAtLocalLocation(FVector& InLocationLocal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingTarget:ShowBeamAtLocalLocation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocationLocal, FVector, 0x0)
        }
        void SetTargetObject(UConjurationSnappingComponentBase* SnappingTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingTarget:SetTargetObject", 8)
            UE_COPY_PROPERTY_CUSTOM(SnappingTarget, UConjurationSnappingComponentBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutAndDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingTarget:FadeOutAndDestroy", 0)
            UE_CALL_FUNCTION()
        }
        void ClearLitBeams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationSnappingTarget:ClearLitBeams", 0)
            UE_CALL_FUNCTION()
        }
    };


}
