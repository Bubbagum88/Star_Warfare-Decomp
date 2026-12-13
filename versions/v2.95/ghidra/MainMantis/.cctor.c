// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12316c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  MainMantisSeePlayerState *__this_00;
  void *pvVar4;
  
  if (cRam0141d1fc == '\0') {
    uVar3 = func_0x00e8e7f8(0x1ec);
    *(undefined4 *)PTR_DAT_0127dbd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ed);
    *(undefined4 *)PTR_DAT_0127dbd0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ee);
    *(undefined4 *)PTR_DAT_0127dbcc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ef);
    method = PTR_DAT_0127dbc8;
    *(undefined4 *)PTR_DAT_0127dbc8 = uVar3;
    cRam0141d1fc = '\x01';
  }
  __this_00 = (MainMantisSeePlayerState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd8,method);
  MainMantisSeePlayerState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dbd0;
  puVar1 = PTR_DAT_0127d7e8;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7e8 + 0x50) = __this_00;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127dbcc;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  puVar2 = PTR_DAT_0127dbc8;
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = pvVar4;
  return;
}
