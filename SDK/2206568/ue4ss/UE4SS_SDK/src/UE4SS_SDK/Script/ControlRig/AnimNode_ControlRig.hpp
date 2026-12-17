#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/AnimNode_ControlRigBase.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimAlphaInputType.hpp>
#include <UE4SS_SDK/Script/Engine/InputAlphaBoolBlend.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBias.hpp>
#include <UE4SS_SDK/Script/Engine/InputScaleBiasClamp.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UControlRig;

    // Super Size: 0x170
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ControlRig : public WSDK::FAnimNode_ControlRigBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x368;
        }

        FAnimNode_ControlRig& operator=(const FAnimNode_ControlRig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x170
        UControlRig* ControlRig{}; // 0x178
        float Alpha{}; // 0x180
        EAnimAlphaInputType AlphaInputType{}; // 0x184
        uint8 bAlphaBoolEnabled : 1{}; // 0x185 (0x1)
        uint8 bSetRefPoseFromSkeleton : 1{}; // 0x185 (0x2)
        uint8 padding_1 : 1{}; // 0x185 (0x4)
        uint8 padding_2 : 1{}; // 0x185 (0x8)
        uint8 padding_3 : 1{}; // 0x185 (0x10)
        uint8 padding_4 : 1{}; // 0x185 (0x20)
        uint8 padding_5 : 1{}; // 0x185 (0x40)
        uint8 padding_6 : 1{}; // 0x185 (0x80)
        uint8 padding_7[0x2]{}; // 0x186
        FInputScaleBias AlphaScaleBias{}; // 0x188
        FInputAlphaBoolBlend AlphaBoolBlend{}; // 0x190
        FName AlphaCurveName{}; // 0x1D8
        FInputScaleBiasClamp AlphaScaleBiasClamp{}; // 0x1E0
        TMap<FName, FName> InputMapping{}; // 0x210
        TMap<FName, FName> OutputMapping{}; // 0x260
        uint8 padding_8[0xB0]{}; // 0x2B0
        int32 LODThreshold{}; // 0x360
        uint8 padding_9[0x4]{}; // 0x364

        // Functions.
    };


}
