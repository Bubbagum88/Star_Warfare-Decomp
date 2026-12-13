// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonStandardCameraScript___ctor (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::_ctor(ThirdPersonStandardCameraScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141c480 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca40;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd3);
    *(undefined4 *)PTR_DAT_0127ca40 = uVar2;
    cRam0141c480 = '\x01';
  }
  __this->cameraDistanceWhenIdle = 4.0;
  __this->cameraDistanceWhenRPG = 6.0;
  __this->cameraDistanceWhenAimed = 2.0;
  __this->cameraDistanceWhenKnocked = 4.0;
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,5);
  __this->lastTransparentObjList = pvVar1;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 60.0;
  __this->CAMERA_RPG_FOV = 80.0;
  __this->CAMERA_KNOCKED_FOV = 60.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
