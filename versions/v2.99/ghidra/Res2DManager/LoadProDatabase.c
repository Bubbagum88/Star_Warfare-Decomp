// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadProDatabase (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x398330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProDatabase(Res2DManager *__this,byte mode,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  UnitDataTable *pUVar5;
  void *pvVar6;
  void *pvVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  code *pcVar8;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *pvVar9;
  int iVar10;
  int iVar11;
  System_IO_BinaryReader *pSVar12;
  uint uVar13;
  uint uVar14;
  
  pvVar6 = (void *)(uint)mode;
  if (cRam00e72bbf == '\0') {
    func_0x00b9583c(0x229a);
    cRam00e72bbf = '\x01';
    method = extraout_r2;
  }
  pvVar7 = (void *)(uint)__this->bLoadDataTable;
  bVar2 = true;
  if (pvVar7 != (void *)0x0) {
    do {
      bVar1 = __this->bySubLoadPhase;
      if (bVar1 == 0) {
        OpenDataInputStream(__this,_DAT_00e719f0,method);
        __this->bySubLoadPhase = 1;
        __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
        pvVar7 = extraout_r1_06;
        method = extraout_r2_08;
      }
      else if (bVar1 == 1) {
        bVar2 = true;
        uVar14 = (int)__this->nCurDatabaseIdx;
        while( true ) {
          uVar13 = uVar14;
          pvVar9 = __this->vDataTable;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1;
            method = extraout_r2_00;
          }
          if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar13) break;
          pvVar9 = __this->vDataTable;
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1_00;
            method = extraout_r2_01;
          }
          if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            pvVar7 = extraout_r1_01;
            method = extraout_r2_02;
          }
          if (*(int *)((int)pvVar9 + uVar13 * 4 + 0x10) == 0) {
            pvVar9 = __this->byDTCounts;
            if (pvVar9 == (void *)0x0) {
              func_0x00bbf674();
              pvVar7 = extraout_r1_02;
              method = extraout_r2_03;
            }
            if (*(uint *)((int)pvVar9 + 0xc) <= uVar13) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
              pvVar7 = extraout_r1_03;
              method = extraout_r2_04;
            }
            if (*(char *)((int)pvVar9 + uVar13 + 0x10) == '\0') goto LAB_003a8470;
            piVar4 = __this->vDataTable;
            pUVar5 = (UnitDataTable *)func_0x00bcd2dc(_DAT_00e65944);
            UnitDataTable::_ctor(pUVar5,(void *)0x0);
            if (piVar4 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((pUVar5 != (UnitDataTable *)0x0) &&
               (iVar11 = func_0x00bcd4d4(pUVar5,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
              uVar3 = func_0x00bc061c();
              func_0x00bbf534(uVar3,0);
            }
            if ((uint)piVar4[3] <= uVar13) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            piVar4[uVar13 + 4] = (int)pUVar5;
            pvVar7 = __this->vDataTable;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar13) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar12 = __this->binReader;
            pUVar5 = *(UnitDataTable **)((int)pvVar7 + uVar13 * 4 + 0x10);
            if (pUVar5 == (UnitDataTable *)0x0) {
              func_0x00bbf674();
            }
            UnitDataTable::Load(pUVar5,pSVar12,(void *)0x0);
            __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
            bVar2 = false;
            __this->nCurDatabaseIdx = (short)(uVar13 + 1);
            pvVar7 = pvVar6;
            method = extraout_r2_07;
            uVar14 = uVar13 + 1;
            if (pvVar6 == (void *)0x0) {
              return false;
            }
          }
          else {
LAB_003a8470:
            pvVar9 = __this->vDataTable;
            if (pvVar9 == (void *)0x0) {
              func_0x00bbf674();
              pvVar7 = extraout_r1_04;
              method = extraout_r2_05;
            }
            uVar14 = uVar13 + 1;
            if ((int)uVar14 < *(int *)((int)pvVar9 + 0xc)) {
              pSVar12 = __this->binReader;
              if (pSVar12 == (System_IO_BinaryReader *)0x0) {
                func_0x00bbf674();
              }
              piVar4 = (int *)(**(code **)((int)pSVar12->klass + 0xdc))
                                        (pSVar12,*(undefined4 *)((int)pSVar12->klass + 0xe0));
              pvVar7 = __this->nResPoses;
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar11 = *(int *)((int)pvVar7 + 0x14);
              if (iVar11 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar11 + 0xc) <= uVar14) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              pvVar7 = __this->nResPoses;
              iVar11 = *(int *)(iVar11 + uVar13 * 4 + 0x14);
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar7 + 0xc) < 2) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar10 = *(int *)((int)pvVar7 + 0x14);
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar10 + 0xc) <= uVar13) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar10 = *(int *)(iVar10 + uVar13 * 4 + 0x10);
              if (piVar4 == (int *)0x0) {
                func_0x00bbf674();
              }
              pcVar8 = *(code **)(*piVar4 + 0x144);
              iVar11 = iVar11 - iVar10;
              (*pcVar8)(piVar4,pcVar8,iVar11,iVar11 >> 0x1f,1,*(undefined4 *)(*piVar4 + 0x148));
              pvVar7 = extraout_r1_05;
              method = extraout_r2_06;
            }
          }
        }
        if (bVar2) {
          __this->bySubLoadPhase = 2;
        }
      }
      else if (bVar1 == 2) {
        __this->bLoadDataTable = false;
        CloseDataInputStream(__this,pvVar7);
        __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
        return true;
      }
      bVar2 = false;
      if (pvVar6 != (void *)0x0) {
        pvVar7 = (void *)(uint)__this->bLoadDataTable;
      }
    } while (pvVar6 != (void *)0x0 && pvVar7 != (void *)0x0);
  }
  return bVar2;
}
