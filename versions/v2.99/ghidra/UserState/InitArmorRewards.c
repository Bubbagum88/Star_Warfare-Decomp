// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitArmorRewards (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitArmorRewards(UserState *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_r2;
  void *in_r3;
  int iVar4;
  int iVar5;
  uint iRow;
  int unaff_r8;
  bool unaff_r9;
  UnitDataTable *unaff_r10;
  
  *(int *)(in_r2 * 0x2000) = in_r2 << 0xc;
  iVar4 = in_r2 << 0x12;
  uVar3 = 0;
  while( true ) {
    iRow = iVar4 - 4;
    if (unaff_r10 == (UnitDataTable *)0x0) {
      func_0x00bbf674(uVar3);
    }
    if ((int)unaff_r10->sRows <= (int)iRow) break;
    iVar5 = *(int *)(unaff_r8 + 0xc);
    iVar1 = UnitDataTable::GetData(unaff_r10,iRow,0,0,unaff_r9,in_r3);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= iRow) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    *(int *)(iVar5 + iVar4 * 4) = iVar1;
    iVar1 = *(int *)(unaff_r8 + 8);
    if (unaff_r10 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnitDataTable::GetData(unaff_r10,iRow,1,0,unaff_r9,in_r3);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (uVar3 <= iRow) {
      uVar2 = func_0x00bc04b4();
      uVar3 = func_0x00bbf534(uVar2,0);
    }
    *(int *)(iVar1 + iVar4 * 4) = iVar5;
    iVar4 = iVar4 + 1;
  }
  return;
}
