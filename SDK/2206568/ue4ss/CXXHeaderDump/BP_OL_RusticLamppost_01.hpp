#ifndef UE4SS_SDK_BP_OL_RusticLamppost_01_HPP
#define UE4SS_SDK_BP_OL_RusticLamppost_01_HPP

class ABP_OL_RusticLamppost_01_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UChildActorComponent* ChildActor;                                           // 0x0A98 (size: 0x8)
    class UPointLightComponent* Point Light_0;                                        // 0x0AA0 (size: 0x8)
    class USpotLightComponent* Spot Light_0;                                          // 0x0AA8 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_OL_RusticLamppost_01(int32 EntryPoint);
}; // Size: 0xAB0

#endif
