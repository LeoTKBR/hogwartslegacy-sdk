#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/Race.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ARace;
    class URaceManager;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URaceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<ARace>> RegisteredRaces{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
        ARace* StartRace(FString& RaceName, bool bIsMission)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceManager:StartRace", 32)
            UE_COPY_PROPERTY_CUSTOM(RaceName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsMission, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ARace*, 0x18)
        }
        ARace* GetRaceFromID(FString& RaceId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceManager:GetRaceFromID", 24)
            UE_COPY_PROPERTY_CUSTOM(RaceId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ARace*, 0x10)
        }
        ARace* GetActiveRace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceManager:GetActiveRace", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ARace*, 0x0)
        }
        static URaceManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaceManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__RaceManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URaceManager*, 0x0)
        }
    };


}
