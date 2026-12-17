#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionToInstigatorData.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityCustomTargetEventListener.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UObject;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnTargetHitWithMunition : public WSDK::URPGAbilityCustomTargetEventListener
    {
    public:
        // Properties.
        TSubclassOf<AMunitionType_Base> MunitionTypeFilter{}; // 0xA0

        // Functions.
        void OnMunitionHit(UObject* Caller, FMunitionToInstigatorData& MunitionData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnTargetHitWithMunition:OnMunitionHit", 32)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionData, FMunitionToInstigatorData, 0x8)
        }
    };


}
