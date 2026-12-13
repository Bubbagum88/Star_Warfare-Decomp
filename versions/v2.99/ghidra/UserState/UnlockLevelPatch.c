// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__UnlockLevelPatch (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bb028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnlockLevelPatch(UserState *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  int unaff_r4;
  void *pvVar4;
  int unaff_r6;
  int iVar5;
  undefined4 in_stack_0000021c;
  undefined4 uStack_28;
  System_ArgumentOutOfRangeException *pSStack_24;
  int iStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uVar2 = unaff_r4 * 2 >> 0x20;
  puStack_18 = *(undefined **)(unaff_r4 + 0x18);
  uStack_14 = unaff_r6 << 4;
  iStack_1c = in_stack_0000021c;
  if (cRam00e72886 == '\0') {
    func_0x00b9583c(0x3012,uVar2,uVar2 << 2);
    cRam00e72886 = '\x01';
  }
  pvVar4 = *(void **)(uVar2 + 0x4c);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,uVar2,_DAT_00e68a98);
  iVar5 = *(int *)(uVar2 + 0x18);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar2 = *(uint *)(iVar5 + uVar2 * 4 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_14 = iStack_1c;
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,uVar2,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    puStack_18 = &DAT_00992cc0;
    pSStack_24 = __this_00;
    iStack_1c = (int)register0x00000054 + -0xc;
    func_0x00111f0c(&uStack_28,0);
    *puVar3 = uStack_28;
    return;
  }
  iVar5 = *(int *)((int)pvVar4 + 8);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}
