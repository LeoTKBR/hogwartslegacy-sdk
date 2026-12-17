#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapScreenBase.hpp>

namespace WSDK
{
    class APhoenixMapRegion;
    class UMapIcon;
    class UMapOverland;

    // Super Size: 0x4D8
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlandMapScreen : public WSDK::UMapScreenBase
    {
    public:
        // Properties.
        UMapOverland* OverlandMap{}; // 0x4D8

        // Functions.
        void RegionChange_Event(APhoenixMapRegion* regionActor, APhoenixMapRegion* subregionActor, bool noString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandMapScreen:RegionChange_Event", 17)
            UE_COPY_PROPERTY_CUSTOM(regionActor, APhoenixMapRegion*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(subregionActor, APhoenixMapRegion*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(noString, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void HoveredFilterRegion_Event(UMapIcon* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandMapScreen:HoveredFilterRegion_Event", 8)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIcon*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMapOverland* GetMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandMapScreen:GetMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapOverland*, 0x0)
        }
        void ExitHogwarts_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandMapScreen:ExitHogwarts_Event", 0)
            UE_CALL_FUNCTION()
        }
        void EnterHogwarts_Event()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandMapScreen:EnterHogwarts_Event", 0)
            UE_CALL_FUNCTION()
        }
    };


}
