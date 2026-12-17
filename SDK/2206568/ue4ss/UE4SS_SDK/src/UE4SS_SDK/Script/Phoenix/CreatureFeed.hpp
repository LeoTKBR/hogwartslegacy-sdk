#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ACreature_Character;
    class UCreatureFeedFloatingComponent;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureFeed : public WSDK::AActor
    {
    public:
        // Properties.
        float StartFeedAnimDistance{}; // 0x248
        bool bUsePelletStartingScaleInAnim{}; // 0x24C
        uint8 padding_1[0x3]{}; // 0x24D
        float MaxWaitTime{}; // 0x250
        uint8 padding_2[0x4]{}; // 0x254
        UCreatureFeedFloatingComponent* FeedFloatingComponent{}; // 0x258
        uint8 padding_3[0x8]{}; // 0x260
        ACreature_Character* SelectedCreature{}; // 0x268
        uint8 padding_4[0x18]{}; // 0x270

        // Functions.
        void OnStartedVanishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeed:OnStartedVanishing", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeRelease(ACreature_Character* SelectedCreature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeed:InitializeRelease", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedCreature, ACreature_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FloatToCreature(FVector ReleaseVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureFeed:FloatToCreature", 12)
            UE_COPY_VECTOR(ReleaseVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
