#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCinematicBatch;
    class UCinematicBatchHUD;

    // Super Size: 0x28
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlaySceneRigCinematic : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x28
        UCinematicBatch* CurrentCinematicBatch{}; // 0x70
        UCinematicBatchHUD* CurrentCinematicBatchHUD{}; // 0x78
        uint8 padding_2[0x168]{}; // 0x80
        TArray<UCinematicBatch*> CinematicBatches{}; // 0x1E8

        // Functions.
        void PlayAllCinematicBatchJobs(TArray<FString> InCinematicBatchPaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlaySceneRigCinematic:PlayAllCinematicBatchJobs", 16)
            UE_COPY_PROPERTY_CUSTOM(InCinematicBatchPaths, TArray<FString>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
