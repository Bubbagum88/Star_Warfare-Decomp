// WeaponUpgrade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponUpgrade___ctor (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0x2b752c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponUpgrade::_ctor(WeaponUpgrade *__this,void *method)

{
  System_String *pSVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  
  uRam00e72893 = 1;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar2,unaff_r5,(void *)0x0);
  pSVar1 = AntiCracking::CryptBufferStr((void *)0x0,iVar2,_DAT_00e72180,(void *)0x0);
  *(System_String **)(unaff_r4 + 0x34) = pSVar1;
  return;
}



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



// int32_t WeaponUpgrade__GetDamage (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2d251c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetDamage(WeaponUpgrade *__this,int level,void *method)

{
  *(char *)(level + 0xc) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t WeaponUpgrade__GetPrice (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2d2850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetPrice(WeaponUpgrade *__this,int level,void *method)

{
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0xc,in_cr8,auStack_10);
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



