// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera__GetDirection (Il2CppObject* __this, System_String_o* axis, const MethodInfo* method);
// RVA 0x47804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::GetDirection(void *__this,System_String *axis,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  float extraout_r0;
  int iVar3;
  float extraout_r0_00;
  undefined8 uVar4;
  
  if (cRam0141c1d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    cRam0141c1d0 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(float *)(*(int *)(iVar3 + 0x50) + 0x70) < extraout_r0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,axis,(void *)0x0);
    if (0.75 < extraout_r0_00) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar3 + 0x50) + 0x70) = (int)uVar4;
      return 1;
    }
    if (extraout_r0_00 < -0.75) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3e8000003e800000,2);
      *(int *)(*(int *)(iVar3 + 0x50) + 0x70) = (int)uVar4;
      return -1;
    }
  }
  return 0;
}
