// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetPropertyID (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x183328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropertyID(UserState *__this,int bagIndex,void *method)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  int extraout_r0;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  UnitDataTable *__this_00;
  int iVar11;
  undefined8 uVar12;
  
  pvVar9 = __this->bagPosition;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) <= (uint)bagIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar9 + bagIndex * 4 + 0x10) + -1;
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
      iVar11 = 4;
      while( true ) {
        uVar10 = iVar11 - 4;
        if ((int)__this_00->sRows <= (int)uVar10) {
          return (int)__this_00->sRows;
        }
        iVar8 = *(int *)(iVar6 + 0xc);
        iVar5 = UnitDataTable::GetData(__this_00,uVar10,0,0,false,(void *)0x0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar8 + iVar11 * 4) = iVar5;
        iVar8 = *(int *)(iVar6 + 8);
        iVar5 = UnitDataTable::GetData(__this_00,uVar10,1,0,false,(void *)0x0);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(int *)(iVar8 + iVar11 * 4) = iVar5;
        iVar11 = iVar11 + 1;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar6 = *(int *)((int)uVar12 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar6 + uVar10 * 4 + 0x10);
  }
  uVar12 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar6 = *(int *)((int)uVar12 + 0xc);
  if (iVar6 == 0) {
    uVar12 = func_0x00e899f0();
    pvVar9 = (void *)uVar12;
    *(undefined4 *)((int)pvVar9 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar9 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar9 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(uint *)((int)pvVar9 + 0x14) = uVar10;
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar6 + uVar7 * 4 + 0x10);
}
