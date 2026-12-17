#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMapCursor;
    class AMapPawn;
    class UMapCameraParameters;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AMapBaseActor : public WSDK::AActor
    {
    public:
        // Properties.
        float ZoomFadeStart{}; // 0x248
        float ZoomFadeEnd{}; // 0x24C
        float MinimumAlpha{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        TSubclassOf<AMapCursor> MapCursorClass{}; // 0x258
        int32 MaxFrameCountToCover{}; // 0x260
        float MapAnalogControllerMin{}; // 0x264
        UMapCameraParameters* CameraParameters{}; // 0x268
        uint8 padding_2[0x18]{}; // 0x270

        // Functions.
        void SetMapPawn(AMapPawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBaseActor:SetMapPawn", 8)
            UE_COPY_PROPERTY_CUSTOM(Pawn, AMapPawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        AMapPawn* GetMapPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapBaseActor:GetMapPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapPawn*, 0x0)
        }
    };


}
