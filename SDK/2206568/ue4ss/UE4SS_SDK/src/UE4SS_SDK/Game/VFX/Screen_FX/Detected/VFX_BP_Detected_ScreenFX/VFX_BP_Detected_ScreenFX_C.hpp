#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPostProcessComponent;
    class USceneComponent;
    class UTimelineComponent;
    class UVFX_BP_Detected_HUD_FlashColor_C;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x29C, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_Detected_ScreenFX_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UPostProcessComponent* Radial_Blur_SC_PostProcess{}; // 0x250
        UPostProcessComponent* Contrast_PostProcess{}; // 0x258
        USceneComponent* DefaultSceneRoot{}; // 0x260
        float Camera_Timeline_Blur_Amount_C41BD6754AC3946F7F8B5B883B518082{}; // 0x268
        float Camera_Timeline_Contrast_C41BD6754AC3946F7F8B5B883B518082{}; // 0x26C
        TEnumAsByte<ETimelineDirection::Type> Camera_Timeline__Direction_C41BD6754AC3946F7F8B5B883B518082{}; // 0x270
        uint8 padding_1[0x7]{}; // 0x271
        UTimelineComponent* Camera_Timeline{}; // 0x278
        UVFX_BP_Detected_HUD_FlashColor_C* Flash{}; // 0x280
        FMulticastScriptDelegate Flash_UI{}; // 0x288
        float NewVar_0{}; // 0x298

        // Functions.
        void Camera_Timeline__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Detected/VFX_BP_Detected_ScreenFX.VFX_BP_Detected_ScreenFX_C:Camera_Timeline__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Camera_Timeline__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Detected/VFX_BP_Detected_ScreenFX.VFX_BP_Detected_ScreenFX_C:Camera_Timeline__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Detected/VFX_BP_Detected_ScreenFX.VFX_BP_Detected_ScreenFX_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_VFX_BP_Detected_ScreenFX(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Detected/VFX_BP_Detected_ScreenFX.VFX_BP_Detected_ScreenFX_C:ExecuteUbergraph_VFX_BP_Detected_ScreenFX", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Flash_UI__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Detected/VFX_BP_Detected_ScreenFX.VFX_BP_Detected_ScreenFX_C:Flash_UI__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
