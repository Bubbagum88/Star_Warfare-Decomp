// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ThirdPersonCameraScript___ctor (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64b68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::_ctor(ThirdPersonCameraScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c470 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c6d4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x7a);
    method = (void *)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    cRam0141c470 = '\x01';
  }
  func_0x00e87108(uVar2,method);
  pvVar1 = (void *)func_0x00e860a0(uVar2,5);
  __this->lastTransparentObjList = pvVar1;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 38.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
