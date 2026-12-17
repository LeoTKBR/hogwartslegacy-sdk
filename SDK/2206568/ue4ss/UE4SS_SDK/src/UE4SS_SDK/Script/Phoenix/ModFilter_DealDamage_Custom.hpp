#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/ModFilter_DealDamage_Base.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UModFilter_DealDamage_Custom : public WSDK::UModFilter_DealDamage_Base
    {
    public:
        // Properties.

        // Functions.
        bool BlueprintPassesDamageFilter(UObject* InTargetObject, FDamageInfo& DamageInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModFilter_DealDamage_Custom:BlueprintPassesDamageFilter", 465)
            UE_COPY_PROPERTY_CUSTOM(InTargetObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageInfo, FDamageInfo, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D0)
        }
    };


}
