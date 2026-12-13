// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript___ctor (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185f08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::_ctor(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e722e5 == '\0') {
    func_0x00b9583c(0x2968);
    method = (void *)0x1;
    cRam00e722e5 = '\x01';
  }
  uVar1 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,5);
  __this->lastTransparentObjList = pvVar2;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 38.0;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,0xbf800000,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
