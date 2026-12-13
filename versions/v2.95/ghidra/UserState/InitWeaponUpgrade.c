// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitWeaponUpgrade (UserState_o* __this, const MethodInfo* method);
// RVA 0x183350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeaponUpgrade(UserState *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  WeaponUpgrade *pWVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar7;
  uint uVar8;
  UnitDataTable *__this_00;
  int iVar9;
  undefined8 uVar10;
  
  pWVar6 = __this->weaponUpgrade;
  if (pWVar6 == (WeaponUpgrade *)0x0) {
    pWVar6 = (WeaponUpgrade *)func_0x00e899f0();
  }
  pvVar7 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar7 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar7 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      pvVar7 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      pWVar6->damage = pvVar7;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      pvVar7 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      pWVar6->price = pvVar7;
      iVar9 = 4;
      while( true ) {
        uVar8 = iVar9 - 4;
        if ((int)__this_00->sRows <= (int)uVar8) {
          return;
        }
        pvVar7 = pWVar6->price;
        iVar5 = UnitDataTable::GetData(__this_00,uVar8,0,0,false,(void *)0x0);
        if (pvVar7 == (void *)0x0) break;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar7 + iVar9 * 4) = iVar5;
        pvVar7 = pWVar6->damage;
        iVar5 = UnitDataTable::GetData(__this_00,uVar8,1,0,false,(void *)0x0);
        if (pvVar7 == (void *)0x0) break;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar7 + iVar9 * 4) = iVar5;
        iVar9 = iVar9 + 1;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar9 = *(int *)((int)uVar10 + 8);
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar10 = func_0x00e899f0();
  iVar9 = *(int *)((int)uVar10 + 0xc);
  if (iVar9 == 0) {
    uVar10 = func_0x00e899f0();
    pvVar7 = (void *)uVar10;
    *(undefined4 *)((int)pvVar7 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar7 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar7 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar7,(void *)0x0);
    *(uint *)((int)pvVar7 + 0x14) = uVar8;
    *(int *)((int)pvVar7 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)pvVar7 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar7 + 0x10) = extraout_r3;
    return;
  }
  if (*(uint *)(iVar9 + 0xc) <= (uint)((ulonglong)uVar10 >> 0x20)) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}
