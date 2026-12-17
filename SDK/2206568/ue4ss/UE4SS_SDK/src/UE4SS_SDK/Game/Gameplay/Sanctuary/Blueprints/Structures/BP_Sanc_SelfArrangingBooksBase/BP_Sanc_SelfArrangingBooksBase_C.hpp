#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UChildActorComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_SelfArrangingBooksBase_C : public WSDK::AActor
    {
    public:
        // Properties.
        UChildActorComponent* BP_SelfArrangingBooks{}; // 0x248

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_SelfArrangingBooksBase.BP_Sanc_SelfArrangingBooksBase_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
