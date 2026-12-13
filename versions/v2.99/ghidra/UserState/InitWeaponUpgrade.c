// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b953c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeaponUpgrade(UserState *__this,void *method)

{
  short sVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int iVar4;
  void *extraout_r1;
  WeaponUpgrade *pWVar5;
  void *pvVar6;
  int iVar7;
  uint iRow;
  UnitDataTable *__this_00;
  void *in_stack_ffffffd4;
  
  pWVar5 = __this->weaponUpgrade;
  if (pWVar5 == (WeaponUpgrade *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (cRam00e72923 == '\0') {
    func_0x00b9583c(0x317d,method);
    cRam00e72923 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vDataTable;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar6 + 0x58);
  if (__this_00 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e635fc;
  sVar1 = __this_00->sRows;
  func_0x00b89484(_DAT_00e635fc);
  pvVar6 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  pWVar5->damage = pvVar6;
  if (__this_00 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e635fc;
  sVar1 = __this_00->sRows;
  func_0x00b89484(_DAT_00e635fc);
  pvVar6 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  pWVar5->price = pvVar6;
  iVar7 = 4;
  while( true ) {
    iRow = iVar7 - 4;
    if (__this_00 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    if ((int)__this_00->sRows <= (int)iRow) break;
    pvVar6 = pWVar5->price;
    iVar4 = UnitDataTable::GetData(__this_00,iRow,0,0,false,in_stack_ffffffd4);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= iRow) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)((int)pvVar6 + iVar7 * 4) = iVar4;
    pvVar6 = pWVar5->damage;
    if (__this_00 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnitDataTable::GetData(__this_00,iRow,1,0,false,in_stack_ffffffd4);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= iRow) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)((int)pvVar6 + iVar7 * 4) = iVar4;
    iVar7 = iVar7 + 1;
  }
  return;
}
