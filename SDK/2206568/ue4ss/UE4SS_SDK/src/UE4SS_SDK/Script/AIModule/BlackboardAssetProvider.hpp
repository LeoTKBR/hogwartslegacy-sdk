#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UBlackboardData;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBlackboardAssetProvider : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        UBlackboardData* GetBlackboardAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BlackboardAssetProvider:GetBlackboardAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlackboardData*, 0x0)
        }
    };


}
