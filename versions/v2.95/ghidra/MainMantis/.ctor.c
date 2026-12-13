// MainMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMantis___ctor (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x12309c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::_ctor(MainMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  
  if (cRam0141d1f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor((CoopMantis *)__this,(void *)0x0);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127d73c;
  iVar3 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar3 + 0x50) = __this_00;
  return;
}
