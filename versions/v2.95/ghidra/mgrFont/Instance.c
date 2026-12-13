// mgrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// mgrFont_o* mgrFont__Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xed0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mgrFont * mgrFont::Instance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
  if (cRam0141cd54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar2;
    cRam0141cd54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127db44;
    iVar2 = *(int *)PTR_DAT_0127db44;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = __this_00;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  return (mgrFont *)**(undefined4 **)(iVar2 + 0x50);
}
