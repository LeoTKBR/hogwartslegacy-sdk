#ifndef UE4SS_SDK_BPI_NurtureCameraInterface_HPP
#define UE4SS_SDK_BPI_NurtureCameraInterface_HPP

class IBPI_NurtureCameraInterface_C : public IInterface
{

    void OnDisableCamera(bool ReturnToPlayer);
    void OnEnableCamera();
}; // Size: 0x28

#endif
