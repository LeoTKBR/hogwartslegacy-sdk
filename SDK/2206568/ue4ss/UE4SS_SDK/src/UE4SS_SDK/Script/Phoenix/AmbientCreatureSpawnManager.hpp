#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UAmbientCreatureSpawnManager;

    // Super Size: 0x28
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UAmbientCreatureSpawnManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x248]{}; // 0x28

        // Functions.
        void SetSpawningEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientCreatureSpawnManager:SetSpawningEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static UAmbientCreatureSpawnManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientCreatureSpawnManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AmbientCreatureSpawnManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAmbientCreatureSpawnManager*, 0x0)
        }
        void CullAllCreatures(bool bFadeOut)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientCreatureSpawnManager:CullAllCreatures", 1)
            UE_COPY_PROPERTY_CUSTOM(bFadeOut, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
