#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ATrain;
    class UTrainManager;
    class UTrainNavigationSplineComponent;
    class UTrainSettings;

    // Super Size: 0x28
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTrainManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        UTrainSettings* TrainSettings{}; // 0x38
        ATrain* TrainEngine{}; // 0x40
        ATrain* CoalCar{}; // 0x48
        TArray<ATrain*> PassengerCars{}; // 0x50
        UTrainNavigationSplineComponent* NavigationSpline{}; // 0x60
        uint8 padding_2[0x68]{}; // 0x68

        // Functions.
        void SetupTrain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:SetupTrain", 0)
            UE_CALL_FUNCTION()
        }
        void SetTrainSpeed(float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:SetTrainSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTrainPositionAlongTrack(FVector Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:SetTrainPositionAlongTrack", 12)
            UE_COPY_VECTOR(Position, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTrainDistanceAlongTrack(float Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:SetTrainDistanceAlongTrack", 4)
            UE_COPY_PROPERTY_CUSTOM(Distance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static UTrainManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TrainManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTrainManager*, 0x0)
        }
        void CleanupTrain()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TrainManager:CleanupTrain", 0)
            UE_CALL_FUNCTION()
        }
    };


}
