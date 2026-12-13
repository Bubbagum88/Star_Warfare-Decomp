// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PathFinding__PopNode (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4ddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::PopNode(PathFinding *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  System_InvalidOperationException *__this_00;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uStack_2c;
  System_InvalidOperationException *pSStack_28;
  undefined1 *puStack_20;
  undefined *puStack_1c;
  undefined1 auStack_18 [4];
  
  if (cRam00e729a8 == '\0') {
    func_0x00b9583c(0x1e78);
    cRam00e729a8 = '\x01';
  }
  if (__this->path == (void *)0x0) {
    return;
  }
  iVar1 = System.Collections.Generic.Stack<WayPointScript>::get_Count(__this->path,_DAT_00e69168);
  if (iVar1 < 1) {
    return;
  }
  pvVar4 = __this->path;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e7570e == '\0') {
    func_0x00b9583c(0x271f,_DAT_00e69170);
    cRam00e7570e = '\x01';
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    __this_00 = (System_InvalidOperationException *)func_0x00bcd2dc(_DAT_00e6377c);
    System.InvalidOperationException::_ctor(__this_00,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b4a8);
    puStack_1c = &UNK_00a615c0;
    pSStack_28 = __this_00;
    puStack_20 = auStack_18 + 0x10;
    func_0x00111f0c(&uStack_2c,0);
    *puVar3 = uStack_2c;
    return;
  }
  uVar5 = *(int *)((int)pvVar4 + 0xc) - 1;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  iVar1 = *(int *)((int)pvVar4 + 8);
  *(uint *)((int)pvVar4 + 0xc) = uVar5;
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = *(int *)((int)pvVar4 + 8);
  uVar5 = *(uint *)((int)pvVar4 + 0xc);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar1 + uVar5 * 4 + 0x10) = 0;
  return;
}
