#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        bool Received_Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimNotify:Received_Notify", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FString GetNotifyName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AnimNotify:GetNotifyName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
