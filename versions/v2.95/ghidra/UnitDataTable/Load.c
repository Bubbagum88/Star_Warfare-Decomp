// UnitDataTable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UnitDataTable__Load (UnitDataTable_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf10f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitDataTable::Load(UnitDataTable *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  short sVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *__this_00;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  int *piVar11;
  undefined8 uVar12;
  void *in_stack_ffffffc4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cee8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    cRam0141cee8 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
LAB_000f5326:
    func_0x00e899f0();
LAB_000f532a:
    uVar12 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    pvVar6 = extraout_r2;
    if ((int)extraout_r2 < iVar8) {
      return SUB81(uVar12,0);
    }
    do {
      Res2DManager::SetResData((Res2DManager *)uVar12,iVar8,pvVar6);
      iVar10 = iVar8 + 1;
      bVar1 = iVar8 < (int)extraout_r2;
      pvVar6 = extraout_r2_00;
      iVar8 = iVar10;
    } while (bVar1);
    return SUB41(iVar10,0);
  }
  func_0x00e97d5c(&uStack_28,0x12,br);
  sVar4 = (*(code *)*puStack_24)(uStack_28);
  __this->sCols = sVar4;
  func_0x00e97d5c(&uStack_28,0x12,br);
  pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28);
  __this->sRows = (short)pvVar6;
  pvVar6 = Res2DManager::LoadData(pvVar6,br,(int)__this->sCols,0,in_stack_ffffffc4);
  puVar2 = PTR_DAT_0127c37c;
  pvVar6 = (void *)func_0x000f3138(pvVar6,*(undefined4 *)PTR_DAT_0127c37c);
  __this->strLabel = pvVar6;
  pvVar6 = Res2DManager::LoadData(pvVar6,br,(int)__this->sCols,1,in_stack_ffffffc4);
  puVar3 = PTR_DAT_0127c75c;
  pvVar6 = (void *)func_0x000f3138(pvVar6,*(undefined4 *)PTR_DAT_0127c75c);
  __this->nFormat = pvVar6;
  func_0x00e97d5c(&uStack_28,0x12,br);
  pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28);
  func_0x00e97d5c(&uStack_28,0x12,br);
  __this_00 = (void *)(*(code *)*puStack_24)(uStack_28);
  sVar4 = __this->sRows;
  uVar5 = *(undefined4 *)PTR_DAT_0127d874;
  func_0x00e87108(uVar5);
  pvVar7 = (void *)func_0x00e860a0(uVar5,(int)sVar4);
  __this->strData = pvVar7;
  sVar4 = __this->sRows;
  uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
  func_0x00e87108(uVar5);
  pvVar7 = (void *)func_0x00e860a0(uVar5,(int)sVar4);
  __this->nData = pvVar7;
  if (0 < __this->sRows) {
    iVar8 = 4;
    do {
      if (0 < (int)pvVar6) {
        piVar11 = __this->strData;
        pvVar7 = Res2DManager::LoadData(pvVar6,br,(int)pvVar6,0,in_stack_ffffffc4);
        if (piVar11 != (int *)0x0) {
          if ((uint)piVar11[3] <= iVar8 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = (undefined4 *)func_0x000f3138(pvVar7,*(undefined4 *)puVar2);
          if ((puVar9 == (undefined4 *)0x0) ||
             (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar9), iVar10 != 0)) {
            iVar10 = func_0x000f3138(pvVar7,*(undefined4 *)puVar2);
            piVar11[iVar8] = iVar10;
            goto LAB_000f52bc;
          }
LAB_000f531e:
          func_0x00e89c8c();
          func_0x000eea40();
        }
        goto LAB_000f5326;
      }
LAB_000f52bc:
      if (0 < (int)__this_00) {
        piVar11 = __this->nData;
        pvVar7 = Res2DManager::LoadData(__this_00,br,(int)__this_00,1,in_stack_ffffffc4);
        if (piVar11 == (int *)0x0) goto LAB_000f532a;
        if ((uint)piVar11[3] <= iVar8 - 4U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar9 = (undefined4 *)func_0x000f3138(pvVar7,*(undefined4 *)puVar3);
        if ((puVar9 != (undefined4 *)0x0) &&
           (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar9), iVar10 == 0))
        goto LAB_000f531e;
        iVar10 = func_0x000f3138(pvVar7,*(undefined4 *)puVar3);
        piVar11[iVar8] = iVar10;
      }
      iVar10 = iVar8 + -3;
      iVar8 = iVar8 + 1;
    } while (iVar10 < __this->sRows);
  }
  return true;
}
