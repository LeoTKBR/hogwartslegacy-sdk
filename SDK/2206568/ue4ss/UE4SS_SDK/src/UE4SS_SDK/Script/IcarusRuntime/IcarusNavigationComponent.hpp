#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaMoveRequest.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaNavigationComponent.hpp>

namespace WSDK
{
    class UMercunaPath;

    // Super Size: 0x150
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UIcarusNavigationComponent : public WSDK::UMercunaNavigationComponent
    {
    public:
        // Properties.
        float TurningCircleLookAheadTime{}; // 0x150
        uint8 padding_1[0xC]{}; // 0x154
        FMercunaMoveRequest OriginalMoveRequest{}; // 0x160
        uint8 padding_2[0x40]{}; // 0x1A0
        UMercunaPath* CurrentPath{}; // 0x1E0
        UMercunaPath* NewPath{}; // 0x1E8
        uint8 padding_3[0x10]{}; // 0x1F0

        // Functions.
        void SetUseTurnSmoothing(bool bInUseTurnSmoothing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.IcarusNavigationComponent:SetUseTurnSmoothing", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUseTurnSmoothing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetUseTurnSmoothing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/IcarusRuntime.IcarusNavigationComponent:GetUseTurnSmoothing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
