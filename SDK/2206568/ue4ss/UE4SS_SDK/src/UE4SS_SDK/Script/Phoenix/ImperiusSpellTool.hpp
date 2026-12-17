#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;
    class UMultiFX2_Base;
    class UStateEffectComponent;

    // Super Size: 0x870
    // Size: 0x890 (unaligned: 0x890, alignment: 0x8)
    class RC_UE4SS_SDK_API AImperiusSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> ImperiusFX2{}; // 0x870
        UGameplayPropertyMod* mod{}; // 0x880
        uint8 padding_1[0x8]{}; // 0x888

        // Functions.
        void DoSpellComponentSetup(UStateEffectComponent* StateEffectComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImperiusSpellTool:DoSpellComponentSetup", 8)
            UE_COPY_PROPERTY_CUSTOM(StateEffectComponent, UStateEffectComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
