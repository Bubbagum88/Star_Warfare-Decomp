// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__OnDestroy (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1ae290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnDestroy(UICamera *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  
  if (cRam00e723cb == '\0') {
    func_0x00b9583c(0x2bfd);
    cRam00e723cb = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
  iVar1 = _DAT_00e694d8;
  if (iVar5 == 0) {
    func_0x00bbf674();
    iVar1 = _DAT_00e694d8;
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
