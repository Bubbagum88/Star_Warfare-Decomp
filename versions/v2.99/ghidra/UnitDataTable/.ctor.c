// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitDataTable___ctor (UnitDataTable_o* __this, const MethodInfo* method);
// RVA 0x2b0510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitDataTable::_ctor(UnitDataTable *__this,void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  uVar1 = func_0x00bc04b4(*(undefined2 *)(((int)__this >> 0x20) + 0x10));
  func_0x00bbf534(uVar1,0);
  iVar2 = *(int *)(unaff_r5 + unaff_r6 * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return;
}
