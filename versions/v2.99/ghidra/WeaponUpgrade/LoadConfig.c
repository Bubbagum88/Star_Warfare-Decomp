// WeaponUpgrade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponUpgrade__LoadConfig (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0x2b9724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgrade::LoadConfig(WeaponUpgrade *__this,void *method)

{
  short sVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint iRow;
  UnitDataTable *__this_00;
  void *in_stack_ffffffd4;
  
  if (cRam00e72923 == '\0') {
    func_0x00b9583c(0x317d);
    cRam00e72923 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vDataTable;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x13) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar5 + 0x58);
  if (__this_00 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e635fc;
  sVar1 = __this_00->sRows;
  func_0x00b89484(_DAT_00e635fc);
  pvVar5 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  __this->damage = pvVar5;
  if (__this_00 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e635fc;
  sVar1 = __this_00->sRows;
  func_0x00b89484(_DAT_00e635fc);
  pvVar5 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  __this->price = pvVar5;
  iVar6 = 4;
  while( true ) {
    iRow = iVar6 - 4;
    if (__this_00 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    if ((int)__this_00->sRows <= (int)iRow) break;
    pvVar5 = __this->price;
    iVar4 = UnitDataTable::GetData(__this_00,iRow,0,0,false,in_stack_ffffffd4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= iRow) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)((int)pvVar5 + iVar6 * 4) = iVar4;
    pvVar5 = __this->damage;
    if (__this_00 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UnitDataTable::GetData(__this_00,iRow,1,0,false,in_stack_ffffffd4);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= iRow) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(int *)((int)pvVar5 + iVar6 * 4) = iVar4;
    iVar6 = iVar6 + 1;
  }
  return;
}
