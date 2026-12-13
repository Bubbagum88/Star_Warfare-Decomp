// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Armor_o* UserState__GetArmor (UserState_o* __this, int32_t part, int32_t id, const MethodInfo* method);
// RVA 0x1832e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Armor * UserState::GetArmor(UserState *__this,int part,int id,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  Armor *extraout_r0;
  int iVar6;
  Armor *pAVar7;
  uint uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  UnitDataTable *__this_00;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->armorList != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar6 = (*(code *)*puStack_14)(uStack_18,part);
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_18,0x1f);
      pAVar7 = (Armor *)(*(code *)*puStack_14)(uStack_18,id);
      return pAVar7;
    }
  }
  uVar13 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 0x30);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (Armor *)(*(int *)(iVar6 + uVar11 * 4 + 0x10) + -1);
  }
  iVar6 = func_0x00e899f0();
  iVar6 = *(int *)(iVar6 + 0x5c);
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  pvVar9 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83,0);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar9 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar9 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      iVar12 = 4;
      while( true ) {
        uVar11 = iVar12 - 4;
        if ((int)__this_00->sRows <= (int)uVar11) {
          return (Armor *)(int)__this_00->sRows;
        }
        iVar10 = *(int *)(iVar6 + 0xc);
        iVar5 = UnitDataTable::GetData(__this_00,uVar11,0,0,false,(void *)0x0);
        if (iVar10 == 0) break;
        if (*(uint *)(iVar10 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar10 + iVar12 * 4) = iVar5;
        iVar10 = *(int *)(iVar6 + 8);
        iVar5 = UnitDataTable::GetData(__this_00,uVar11,1,0,false,(void *)0x0);
        if (iVar10 == 0) break;
        if (*(uint *)(iVar10 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar10 + iVar12 * 4) = iVar5;
        iVar12 = iVar12 + 1;
      }
    }
  }
  uVar13 = func_0x00e899f0();
  uVar11 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(Armor **)(iVar6 + uVar11 * 4 + 0x10);
  }
  uVar13 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar6 = *(int *)((int)uVar13 + 0xc);
  if (iVar6 == 0) {
    uVar13 = func_0x00e899f0();
    pvVar9 = (void *)uVar13;
    *(undefined4 *)((int)pvVar9 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar9 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(uint *)((int)pvVar9 + 0x14) = uVar11;
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar13 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(Armor **)(iVar6 + uVar8 * 4 + 0x10);
}
