// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0x2b1a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::Free(UnitUI *__this,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  uint unaff_r6;
  
  func_0x00bbf534(__this,0);
  piVar2 = *(int **)(unaff_r4 + 0x10);
  if (piVar2 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65d64 + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) &&
       (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65d64 + 0xac) * 4 + -4) ==
        _DAT_00e65d64)) goto MImage_GetRotate;
  }
  func_0x00bbf674();
  piVar2 = (int *)0x0;
MImage_GetRotate:
  iVar3 = piVar2[2];
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= unaff_r6) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}
