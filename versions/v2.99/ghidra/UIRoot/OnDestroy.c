// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__OnDestroy (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::OnDestroy(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  
  if (cRam00e72e0a == '\0') {
    func_0x00b9583c(0x2dff);
    cRam00e72e0a = '\x01';
  }
  if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = **(int **)(_DAT_00e65634 + 0x50);
  iVar1 = _DAT_00e69760;
  if (iVar5 == 0) {
    func_0x00bbf674();
    iVar1 = _DAT_00e69760;
    func_0x00bbf674();
  }
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x2c);
  pcVar4 = (code *)*puVar3;
  iVar2 = (*pcVar4)(iVar5,__this,puVar3,pcVar4,unaff_r4,unaff_r5);
  if (iVar2 != -1) {
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x78))(iVar5,iVar2);
  }
  return;
}
