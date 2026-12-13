// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* MithrilRewardsScript__GetIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x197428

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript::GetIAPValidation
                 (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  System_String *id;
  
  if (cRam0141dcc4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e8a0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2dc);
    *(undefined4 *)PTR_DAT_0127e8a0 = uVar2;
    cRam0141dcc4 = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(uVar2);
  System.Object::_ctor(pvVar3,(void *)0x0);
  if (pvVar3 != (void *)0x0) {
    *(System_String **)((int)pvVar3 + 0x20) = base64;
    *(System_String **)((int)pvVar3 + 0x54) = base64;
    *(MithrilRewardsScript **)((int)pvVar3 + 0x58) = __this;
    return pvVar3;
  }
  func_0x00e899f0();
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  iVar4 = Shop::GetIAPName((void *)0x0,id,(void *)0x0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar5 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pvVar3 = *(void **)(iVar5 + 0x50);
  *(int *)((int)pvVar3 + 4) = iVar4;
  return pvVar3;
}
