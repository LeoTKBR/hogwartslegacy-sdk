#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Flow/ELakeToolVersion.hpp>
#include <UE4SS_SDK/Script/Flow/LakeParameters.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UBoxComponent;
    class ULakeParameterGeneratorBase;
    class UTexture;

    // Super Size: 0xD0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULakeComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        ULakeParameterGeneratorBase* ParametersGenerator{}; // 0xD0
        FLakeParameters Parameters{}; // 0xD8
        float LakeSize{}; // 0x118
        uint8 padding_1[0x4]{}; // 0x11C
        UTexture* TextureDirAndDistToCoast{}; // 0x120
        UTexture* TextureFlowAndWaterDepth{}; // 0x128
        ELakeToolVersion LakeToolVersion{}; // 0x130
        uint8 padding_2[0x3B]{}; // 0x131
        TWeakObjectPtr<UBoxComponent> ParentWaterBox{}; // 0x16C
        float OverallWeight{}; // 0x174
        int32 ComponentsPerOctave{}; // 0x178
        float WaveDirectionVariance{}; // 0x17C
        bool bEnable000025{}; // 0x180
        uint8 padding_3[0x3]{}; // 0x181
        float Power000025{}; // 0x184
        bool bEnable000050{}; // 0x188
        uint8 padding_4[0x3]{}; // 0x189
        float Power000050{}; // 0x18C
        bool bEnable000100{}; // 0x190
        uint8 padding_5[0x3]{}; // 0x191
        float Power000100{}; // 0x194
        bool bEnable000200{}; // 0x198
        uint8 padding_6[0x3]{}; // 0x199
        float Power000200{}; // 0x19C
        bool bEnable000400{}; // 0x1A0
        uint8 padding_7[0x3]{}; // 0x1A1
        float Power000400{}; // 0x1A4
        bool bEnable000800{}; // 0x1A8
        uint8 padding_8[0x3]{}; // 0x1A9
        float Power000800{}; // 0x1AC
        bool bEnable001600{}; // 0x1B0
        uint8 padding_9[0x3]{}; // 0x1B1
        float Power001600{}; // 0x1B4
        bool bEnable003200{}; // 0x1B8
        uint8 padding_10[0x3]{}; // 0x1B9
        float Power003200{}; // 0x1BC
        bool bEnable006400{}; // 0x1C0
        uint8 padding_11[0x3]{}; // 0x1C1
        float Power006400{}; // 0x1C4
        bool bEnable012800{}; // 0x1C8
        uint8 padding_12[0x3]{}; // 0x1C9
        float Power012800{}; // 0x1CC
        bool bEnable025600{}; // 0x1D0
        uint8 padding_13[0x3]{}; // 0x1D1
        float Power025600{}; // 0x1D4
        bool bEnable051200{}; // 0x1D8
        uint8 padding_14[0x3]{}; // 0x1D9
        float Power051200{}; // 0x1DC

        // Functions.
        void CreatePresetFromParameters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Flow.LakeComponent:CreatePresetFromParameters", 0)
            UE_CALL_FUNCTION()
        }
    };


}
