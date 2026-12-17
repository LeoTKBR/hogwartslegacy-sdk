#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraFilmbackSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraFocusSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraLensSettings.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/NamedFilmbackPreset.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/NamedLensPreset.hpp>
#include <UE4SS_SDK/Script/Engine/CameraComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x880
    // Size: 0x980 (unaligned: 0x980, alignment: 0x10)
    class RC_UE4SS_SDK_API UCineCameraComponent : public WSDK::UCameraComponent
    {
    public:
        // Properties.
        FCameraFilmbackSettings FilmbackSettings{}; // 0x880
        FCameraFilmbackSettings Filmback{}; // 0x88C
        FCameraLensSettings LensSettings{}; // 0x898
        FCameraFocusSettings FocusSettings{}; // 0x8B0
        float CurrentFocalLength{}; // 0x908
        float CurrentAperture{}; // 0x90C
        float CurrentFocusDistance{}; // 0x910
        uint8 padding_1[0xC]{}; // 0x914
        TArray<FNamedFilmbackPreset> FilmbackPresets{}; // 0x920
        TArray<FNamedLensPreset> LensPresets{}; // 0x930
        FString DefaultFilmbackPresetName{}; // 0x940
        FString DefaultFilmbackPreset{}; // 0x950
        FString DefaultLensPresetName{}; // 0x960
        float DefaultLensFocalLength{}; // 0x970
        float DefaultLensFStop{}; // 0x974
        uint8 padding_2[0x8]{}; // 0x978

        // Functions.
        void SetLensPresetByName(FString& InPresetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:SetLensPresetByName", 16)
            UE_COPY_PROPERTY_CUSTOM(InPresetName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFilmbackPresetByName(FString& InPresetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:SetFilmbackPresetByName", 16)
            UE_COPY_PROPERTY_CUSTOM(InPresetName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentFocalLength(float InFocalLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:SetCurrentFocalLength", 4)
            UE_COPY_PROPERTY_CUSTOM(InFocalLength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetVerticalFieldOfView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetVerticalFieldOfView", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static TArray<FNamedLensPreset> GetLensPresetsCopy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetLensPresetsCopy", 16)
            UE_SET_STATIC_SELF("/Script/CinematicCamera.Default__CineCameraComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FNamedLensPreset>, 0x0)
        }
        FString GetLensPresetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetLensPresetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        float GetHorizontalFieldOfView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetHorizontalFieldOfView", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static TArray<FNamedFilmbackPreset> GetFilmbackPresetsCopy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetFilmbackPresetsCopy", 16)
            UE_SET_STATIC_SELF("/Script/CinematicCamera.Default__CineCameraComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FNamedFilmbackPreset>, 0x0)
        }
        FString GetFilmbackPresetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetFilmbackPresetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetDefaultFilmbackPresetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CinematicCamera.CineCameraComponent:GetDefaultFilmbackPresetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
