// iPhoneInputMgr - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void iPhoneInputMgr___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f99c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void iPhoneInputMgr::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e7253c == '\0') {
    func_0x00b9583c(0x170f);
    cRam00e7253c = '\x01';
  }
  uVar1 = _DAT_00e655f8;
  puVar3 = *(undefined4 **)(_DAT_00e6521c + 0x50);
  func_0x00b89484(_DAT_00e655f8);
  uVar1 = func_0x00bd28a4(uVar1,0);
  *puVar3 = uVar1;
  *(undefined1 *)(*(int *)(_DAT_00e6521c + 0x50) + 4) = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  func_0x00ae916c(&uStack_20,0,0,0);
  iVar2 = *(int *)(_DAT_00e6521c + 0x50);
  *(undefined4 *)(iVar2 + 8) = uStack_20;
  *(undefined4 *)(iVar2 + 0xc) = uStack_1c;
  *(undefined4 *)(*(int *)(_DAT_00e6521c + 0x50) + 0x10) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e6521c + 0x50) + 0x14) = 0xffffffff;
  return;
}
