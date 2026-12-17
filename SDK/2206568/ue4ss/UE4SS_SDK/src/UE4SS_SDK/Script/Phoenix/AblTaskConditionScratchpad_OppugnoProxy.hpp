#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskConditionScratchpad.hpp>

namespace WSDK
{
    class AActor;
    class ATool;
    class AWorldObject;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTaskConditionScratchpad_OppugnoProxy : public WSDK::UAblTaskConditionScratchpad
    {
    public:
        // Properties.
        AWorldObject* instancedProxy{}; // 0x30
        uint8 padding_1[0x10]{}; // 0x38
        AActor* EnemyOwner{}; // 0x48
        uint8 padding_2[0x28]{}; // 0x50

        // Functions.
        void OnActiveSpellToolChanged(ATool* ActivatedSpell, ATool* DeactivatedSpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AblTaskConditionScratchpad_OppugnoProxy:OnActiveSpellToolChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(ActivatedSpell, ATool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeactivatedSpell, ATool*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
