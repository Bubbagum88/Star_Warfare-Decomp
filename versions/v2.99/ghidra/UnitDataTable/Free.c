// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitDataTable__Free (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0x2b0a74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::Free(UnitDataTable *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  Frame *unaff_r5;
  Frame *__this_00;
  int unaff_r7;
  int unaff_r8;
  
  func_0x00bbf674((int)__this >> 0x20);
  uVar1 = Frame::GetIndex(unaff_r5,unaff_r7,unaff_r8,(void *)0x0);
  __this_00 = *(Frame **)(unaff_r4 + 0xc);
  if (__this_00 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Frame::GetType(__this_00,unaff_r7,unaff_r8,(void *)0x0);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674(0);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar4 = *(int **)(iVar2 + 0x10);
  if (piVar4 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar4 + 0xac)) &&
       (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar4 = (int *)0x0;
MImage_GetRotate:
  iVar2 = piVar4[2];
  if (iVar2 == 0) {
    func_0x00bbf674(piVar4,uVar1,0);
  }
  if (*(uint *)(iVar2 + 0xc) <= uVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  return;
}
