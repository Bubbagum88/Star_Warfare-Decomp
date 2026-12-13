// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x18075c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetDepth(SWUIDraggableItem *__this,int depth,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int iVar2;
  uint unaff_r6;
  int iVar3;
  int *unaff_r7;
  bool in_ZR;
  undefined8 uVar4;
  
  if (in_ZR) {
    func_0x00bbf674();
  }
  uVar4 = func_0x00bcd4d4(0xe3a04000,*(undefined4 *)(*unaff_r7 + 0x18));
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
    uVar1 = extraout_r1;
  }
  if ((uint)unaff_r7[3] <= unaff_r6) {
    uVar1 = func_0x00bc04b4(unaff_r7[3],uVar1);
    func_0x00bbf534(uVar1,0);
  }
  unaff_r7[unaff_r6 + 4] = -0x1c5fc000;
  iVar3 = *(int *)(unaff_r4 + 0x10);
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)(iVar3 + 0xc));
  *(undefined4 *)(unaff_r4 + 8) = extraout_r1_00;
  return;
}
