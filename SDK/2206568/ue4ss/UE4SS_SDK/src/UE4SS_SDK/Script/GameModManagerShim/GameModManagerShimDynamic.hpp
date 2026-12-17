#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameModManagerShimDynamic : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        void PreCharacterDeleted(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameModManagerShim.GameModManagerShimDynamic:PreCharacterDeleted", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameModManagerShim.GameModManagerShimDynamic:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameModManagerShim.GameModManagerShimDynamic:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
    };


}
