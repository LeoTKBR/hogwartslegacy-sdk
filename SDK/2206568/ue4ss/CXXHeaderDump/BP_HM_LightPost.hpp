#ifndef UE4SS_SDK_BP_HM_LightPost_HPP
#define UE4SS_SDK_BP_HM_LightPost_HPP

class ABP_HM_LightPost_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UPointLightComponent* Point Light_0;                                        // 0x0A98 (size: 0x8)
    class USpotLightComponent* Spot Light_0;                                          // 0x0AA0 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> New Mesh;                                       // 0x0AA8 (size: 0x28)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_LightPost(int32 EntryPoint);
}; // Size: 0xAD0

#endif
