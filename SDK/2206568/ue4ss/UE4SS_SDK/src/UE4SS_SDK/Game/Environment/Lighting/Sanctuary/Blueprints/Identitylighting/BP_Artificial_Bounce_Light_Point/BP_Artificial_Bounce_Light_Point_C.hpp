#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UBP_Artificial_Light_Master_C;
    class UPointLightComponent;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Artificial_Bounce_Light_Point_C : public WSDK::AActor
    {
    public:
        // Properties.
        UBP_Artificial_Light_Master_C* BP_Artificial_Light_Master{}; // 0x248
        UPointLightComponent* PointLight{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258

        // Functions.
    };


}
