#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapScreenBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UMapHogwarts;

    // Super Size: 0x4D8
    // Size: 0x560 (unaligned: 0x560, alignment: 0x8)
    class RC_UE4SS_SDK_API UHogwartsMapScreen : public WSDK::UMapScreenBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnMapFaceDown{}; // 0x4D8
        FMulticastScriptDelegate OnMapFaceTop{}; // 0x4E8
        FMulticastScriptDelegate OnMapFaceRight{}; // 0x4F8
        FMulticastScriptDelegate OnMapFaceLeft{}; // 0x508
        FMulticastScriptDelegate OnMapDPadDown{}; // 0x518
        FMulticastScriptDelegate OnMapDPadUp{}; // 0x528
        FMulticastScriptDelegate OnMapDPadLeft{}; // 0x538
        FMulticastScriptDelegate OnMapDPadRight{}; // 0x548
        UMapHogwarts* HogwartsMap{}; // 0x558

        // Functions.
        void ShowOverlandButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:ShowOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void ShowHogsmeadeButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:ShowHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsSetPath_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HogwartsSetPath_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsSelect_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HogwartsSelect_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsFastTravel_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HogwartsFastTravel_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HogwartsBack_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HogwartsBack_Event", 0)
            UE_CALL_FUNCTION()
        }
        void HideOverlandButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HideOverlandButton", 0)
            UE_CALL_FUNCTION()
        }
        void HideHogsmeadeButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:HideHogsmeadeButton", 0)
            UE_CALL_FUNCTION()
        }
        UMapHogwarts* GetMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogwartsMapScreen:GetMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogwarts*, 0x0)
        }
    };


}
