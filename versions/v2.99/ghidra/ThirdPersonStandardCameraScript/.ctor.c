// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript___ctor (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x1869b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::_ctor(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 unaff_r4;
  
  if (cRam00e722e9 == '\0') {
    func_0x00b9583c(0x296c);
    cRam00e722e9 = '\x01';
  }
  __this->cameraDistanceWhenIdle = 4.0;
  __this->cameraDistanceWhenRPG = 6.0;
  __this->cameraDistanceWhenAimed = 2.0;
  __this->cameraDistanceWhenKnocked = 4.0;
  uVar1 = _DAT_00e65b94;
  func_0x00b89484(_DAT_00e65b94);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,5);
  __this->lastTransparentObjList = pvVar2;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 60.0;
  __this->CAMERA_RPG_FOV = 80.0;
  __this->CAMERA_KNOCKED_FOV = 60.0;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,0x42a00000,&__this->CAMERA_AIM_FOV,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
