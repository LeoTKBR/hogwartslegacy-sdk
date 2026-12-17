#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCognitionStimuliSourceComponent;
    class UMissionEntryPointEffectComponent;
    class USceneComponent;

    // Super Size: 0x250
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API AMissionEntryPoint : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x250
        FDbSingleColumnInfo m_missionID{}; // 0x258
        float m_ringRadius{}; // 0x2E0
        uint8 padding_2[0x14]{}; // 0x2E4
        UMissionEntryPointEffectComponent* RingEffectComponent{}; // 0x2F8
        USceneComponent* CalloutLocator{}; // 0x300
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x308
        FName BeaconableObjectID{}; // 0x310
        uint8 padding_3[0x60]{}; // 0x318

        // Functions.
    };


}
