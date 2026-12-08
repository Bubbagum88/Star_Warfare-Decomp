// WeaponUpgradeVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponUpgradeVerify___ctor (WeaponUpgradeVerify_o* __this, const MethodInfo* method);
// RVA 0x9e418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgradeVerify::_ctor(WeaponUpgradeVerify *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  void *pvVar4;
  undefined4 unaff_r5;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  UnitDataTable *__this_00;
  undefined8 uVar8;
  undefined4 uStackY_50;
  undefined4 *puStackY_4c;
  uint uStackY_48;
  int iStackY_44;
  int **ppiStackY_40;
  undefined4 uStackY_3c;
  void *pvStackY_38;
  undefined4 uStackY_34;
  int *piStackY_30;
  undefined4 uStackY_2c;
  
  System.Object::_ctor(__this,(void *)0x0);
  pvVar4 = (void *)0x141c850;
  if (cRam0141c850 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141c850 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar4 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UnitDataTable **)((int)pvVar4 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar2);
      pvVar4 = (void *)func_0x00e860a0(uVar2,(int)sVar1);
      __this->damage = pvVar4;
      uVar7 = 0;
      while( true ) {
        if ((int)__this_00->sRows <= (int)uVar7) {
          return;
        }
        pvVar5 = __this->damage;
        pvVar4 = (void *)UnitDataTable::GetData(__this_00,uVar7,1,0,false,(void *)0x0);
        unaff_r5 = 0;
        if (pvVar5 == (void *)0x0) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(void **)((int)pvVar5 + iVar6 + 0x10) = pvVar4;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStackY_2c = 0xa2501;
  iVar6 = *(int *)((int)uVar8 + 8);
  pvStackY_38 = pvVar4;
  uStackY_34 = unaff_r5;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  if (iVar6 == 0) {
    uVar8 = func_0x00e899f0();
    uStackY_3c = 0xa2525;
    uStackY_48 = uVar7;
    iStackY_44 = iVar6;
    ppiStackY_40 = &piStackY_30;
    System.Object::_ctor((void *)uVar8,(void *)0x0);
    func_0x00e97d5c(&uStackY_50,4,(void *)uVar8);
    (*(code *)*puStackY_4c)(uStackY_50,(int)((ulonglong)uVar8 >> 0x20));
    return;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



// void WeaponUpgradeVerify__LoadConfig (WeaponUpgradeVerify_o* __this, const MethodInfo* method);
// RVA 0x9e430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgradeVerify::LoadConfig(WeaponUpgradeVerify *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  void *pvVar4;
  undefined4 unaff_r5;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  UnitDataTable *__this_00;
  undefined8 uVar8;
  undefined4 uStackY_50;
  undefined4 *puStackY_4c;
  uint uStackY_48;
  int iStackY_44;
  int **ppiStackY_40;
  undefined4 uStackY_3c;
  void *pvStackY_38;
  undefined4 uStackY_34;
  int *piStackY_30;
  undefined4 uStackY_2c;
  
  pvVar4 = (void *)0x141c850;
  if (cRam0141c850 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    cRam0141c850 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar4 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UnitDataTable **)((int)pvVar4 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar2);
      pvVar4 = (void *)func_0x00e860a0(uVar2,(int)sVar1);
      __this->damage = pvVar4;
      uVar7 = 0;
      while( true ) {
        if ((int)__this_00->sRows <= (int)uVar7) {
          return;
        }
        pvVar5 = __this->damage;
        pvVar4 = (void *)UnitDataTable::GetData(__this_00,uVar7,1,0,false,(void *)0x0);
        unaff_r5 = 0;
        if (pvVar5 == (void *)0x0) break;
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(void **)((int)pvVar5 + iVar6 + 0x10) = pvVar4;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStackY_2c = 0xa2501;
  iVar6 = *(int *)((int)uVar8 + 8);
  pvStackY_38 = pvVar4;
  uStackY_34 = unaff_r5;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  if (iVar6 == 0) {
    uVar8 = func_0x00e899f0();
    uStackY_3c = 0xa2525;
    uStackY_48 = uVar7;
    iStackY_44 = iVar6;
    ppiStackY_40 = &piStackY_30;
    System.Object::_ctor((void *)uVar8,(void *)0x0);
    func_0x00e97d5c(&uStackY_50,4,(void *)uVar8);
    (*(code *)*puStackY_4c)(uStackY_50,(int)((ulonglong)uVar8 >> 0x20));
    return;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



// int32_t WeaponUpgradeVerify__GetDamage (WeaponUpgradeVerify_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x9e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgradeVerify::GetDamage(WeaponUpgradeVerify *__this,int level,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  void *pvStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  pvVar2 = __this->damage;
  if (pvVar2 == (void *)0x0) {
    uVar3 = func_0x00e899f0();
    uStack_14 = 0xa2525;
    iStack_20 = level;
    pvStack_1c = pvVar2;
    iStack_18 = (int)register0x00000054 + -8;
    System.Object::_ctor((void *)uVar3,(void *)0x0);
    func_0x00e97d5c(&uStack_28,4,(void *)uVar3);
    iVar1 = (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return iVar1;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar2 + level * 4 + 0x10);
}



