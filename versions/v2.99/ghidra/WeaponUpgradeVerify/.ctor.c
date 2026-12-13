// WeaponUpgradeVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponUpgradeVerify___ctor (WeaponUpgradeVerify_o* __this, const MethodInfo* method);
// RVA 0x2d8688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgradeVerify::_ctor(WeaponUpgradeVerify *__this,void *method)

{
  int iVar1;
  short sVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnitDataTable *__this_00;
  uint iRow;
  void *in_stack_ffffffdc;
  
  System.Object::_ctor(__this,(void *)0x0);
  if (cRam00e72924 == '\0') {
    func_0x00b9583c(0x317e);
    cRam00e72924 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar3->vDataTable;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar6 + 0x58);
  if (__this_00 == (UnitDataTable *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = _DAT_00e635fc;
  sVar2 = __this_00->sRows;
  func_0x00b89484(_DAT_00e635fc);
  pvVar6 = (void *)func_0x00bd28a4(uVar4,(int)sVar2);
  __this->damage = pvVar6;
  iRow = 0;
  while( true ) {
    if (__this_00 == (UnitDataTable *)0x0) {
      func_0x00bbf674();
    }
    if ((int)__this_00->sRows <= (int)iRow) break;
    pvVar6 = __this->damage;
    iVar5 = UnitDataTable::GetData(__this_00,iRow,1,0,false,in_stack_ffffffdc);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar6 + 0xc) <= iRow) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar1 = iRow * 4;
    iRow = iRow + 1;
    *(int *)((int)pvVar6 + iVar1 + 0x10) = iVar5;
  }
  return;
}
