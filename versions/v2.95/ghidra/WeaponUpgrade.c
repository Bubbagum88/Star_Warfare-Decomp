// WeaponUpgrade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponUpgrade___ctor (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0xdda34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgrade::_ctor(WeaponUpgrade *__this,void *method)

{
  return;
}



// void WeaponUpgrade__LoadConfig (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0xdda3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgrade::LoadConfig(WeaponUpgrade *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar6;
  uint uVar7;
  UnitDataTable *__this_00;
  int iVar8;
  undefined8 uVar9;
  
  pvVar6 = (void *)0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar6 = pRVar4->vDataTable;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    __this_00 = *(UnitDataTable **)((int)pvVar6 + 0x58);
    if (__this_00 != (UnitDataTable *)0x0) {
      sVar1 = __this_00->sRows;
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      pvVar6 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      __this->damage = pvVar6;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = __this_00->sRows;
      func_0x00e87108(uVar3);
      pvVar6 = (void *)func_0x00e860a0(uVar3,(int)sVar1);
      __this->price = pvVar6;
      iVar8 = 4;
      while( true ) {
        uVar7 = iVar8 - 4;
        if ((int)__this_00->sRows <= (int)uVar7) {
          return;
        }
        pvVar6 = __this->price;
        iVar5 = UnitDataTable::GetData(__this_00,uVar7,0,0,false,(void *)0x0);
        if (pvVar6 == (void *)0x0) break;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar6 + iVar8 * 4) = iVar5;
        pvVar6 = __this->damage;
        iVar5 = UnitDataTable::GetData(__this_00,uVar7,1,0,false,(void *)0x0);
        if (pvVar6 == (void *)0x0) break;
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)((int)pvVar6 + iVar8 * 4) = iVar5;
        iVar8 = iVar8 + 1;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar8 = *(int *)((int)uVar9 + 8);
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  uVar9 = func_0x00e899f0();
  iVar8 = *(int *)((int)uVar9 + 0xc);
  if (iVar8 == 0) {
    uVar9 = func_0x00e899f0();
    pvVar6 = (void *)uVar9;
    *(undefined4 *)((int)pvVar6 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar6 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar6 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar6,(void *)0x0);
    *(uint *)((int)pvVar6 + 0x14) = uVar7;
    *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar9 >> 0x20);
    *(undefined4 *)((int)pvVar6 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar6 + 0x10) = extraout_r3;
    return;
  }
  if (*(uint *)(iVar8 + 0xc) <= (uint)((ulonglong)uVar9 >> 0x20)) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



// int32_t WeaponUpgrade__GetDamage (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetDamage(WeaponUpgrade *__this,int level,void *method)

{
  int extraout_r0;
  uint uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  pvVar2 = __this->damage;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + level * 4 + 0x10);
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0xc);
  if (iVar3 == 0) {
    uVar4 = func_0x00e899f0();
    pvVar2 = (void *)uVar4;
    *(undefined4 *)((int)pvVar2 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar2 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar2,(void *)0x0);
    *(int *)((int)pvVar2 + 0x14) = level;
    *(int *)((int)pvVar2 + 8) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)pvVar2 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar1) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar1 * 4 + 0x10);
}



// int32_t WeaponUpgrade__GetPrice (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetPrice(WeaponUpgrade *__this,int level,void *method)

{
  int extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = __this->price;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e899f0();
    pvVar1 = (void *)uVar2;
    *(undefined4 *)((int)pvVar1 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar1,(void *)0x0);
    *(undefined4 *)((int)pvVar1 + 0x14) = unaff_r4;
    *(int *)((int)pvVar1 + 8) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= (uint)level) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + level * 4 + 0x10);
}



