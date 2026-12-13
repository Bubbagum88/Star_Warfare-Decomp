// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadProcUI (Res2DManager_o* __this, uint8_t mode, const MethodInfo* method);
// RVA 0x397e58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Res2DManager::LoadProcUI(Res2DManager *__this,byte mode,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  UnitUI *pUVar5;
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
  void *method_00;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  System_IO_BinaryReader *pSVar14;
  
  pvVar6 = (void *)(uint)mode;
  if (cRam00e72bbe == '\0') {
    func_0x00b9583c(0x2299);
    cRam00e72bbe = '\x01';
    method = extraout_r2;
  }
  pvVar7 = (void *)(uint)__this->bLoadUI;
  bVar2 = true;
  if (pvVar7 != (void *)0x0) {
    do {
      bVar1 = __this->bySubLoadPhase;
      if (bVar1 == 0) {
        OpenDataInputStream(__this,_DAT_00e719ec,method);
        __this->bySubLoadPhase = 1;
        __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
        pvVar7 = extraout_r1_06;
        method = extraout_r2_08;
      }
      else if (bVar1 == 1) {
        bVar2 = true;
        uVar11 = (int)__this->nCurUIIdx;
        while( true ) {
          uVar9 = uVar11;
          pvVar10 = __this->vUI;
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1;
            method = extraout_r2_00;
          }
          if (*(int *)((int)pvVar10 + 0xc) <= (int)uVar9) break;
          pvVar10 = __this->vUI;
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1_00;
            method = extraout_r2_01;
          }
          if (*(uint *)((int)pvVar10 + 0xc) <= uVar9) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
            pvVar7 = extraout_r1_01;
            method = extraout_r2_02;
          }
          if (*(int *)((int)pvVar10 + uVar9 * 4 + 0x10) == 0) {
            pvVar10 = __this->byUICounts;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
              pvVar7 = extraout_r1_02;
              method = extraout_r2_03;
            }
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar9) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
              pvVar7 = extraout_r1_03;
              method = extraout_r2_04;
            }
            if (*(char *)((int)pvVar10 + uVar9 + 0x10) == '\0') goto LAB_003a7f98;
            piVar4 = __this->vUI;
            pUVar5 = (UnitUI *)func_0x00bcd2dc(_DAT_00e65940);
            UnitUI::_ctor(pUVar5,(void *)0x0);
            if (piVar4 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((pUVar5 != (UnitUI *)0x0) &&
               (iVar12 = func_0x00bcd4d4(pUVar5,*(undefined4 *)(*piVar4 + 0x18)), iVar12 == 0)) {
              uVar3 = func_0x00bc061c();
              func_0x00bbf534(uVar3,0);
            }
            if ((uint)piVar4[3] <= uVar9) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            piVar4[uVar9 + 4] = (int)pUVar5;
            pvVar7 = __this->vUI;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar14 = __this->binReader;
            pUVar5 = *(UnitUI **)((int)pvVar7 + uVar9 * 4 + 0x10);
            if (pUVar5 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = UnitUI::Load(pUVar5,pSVar14,(void *)0x0);
            pvVar7 = __this->vUI;
            if (pvVar7 == (void *)0x0) {
              func_0x00bbf674(bVar2);
            }
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pUVar5 = *(UnitUI **)((int)pvVar7 + uVar9 * 4 + 0x10);
            if (pUVar5 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            pvVar7 = UnitUI::GetDibInfo(pUVar5,(void *)0x0);
            UpdateMaterialCount(__this,pvVar7,true,method_00);
            __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
            bVar2 = false;
            __this->nCurUIIdx = (short)(uVar9 + 1);
            pvVar7 = pvVar6;
            method = extraout_r2_07;
            uVar11 = uVar9 + 1;
            if (pvVar6 == (void *)0x0) {
              return false;
            }
          }
          else {
LAB_003a7f98:
            pvVar10 = __this->vUI;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
              pvVar7 = extraout_r1_04;
              method = extraout_r2_05;
            }
            uVar11 = uVar9 + 1;
            if ((int)uVar11 < *(int *)((int)pvVar10 + 0xc)) {
              pSVar14 = __this->binReader;
              if (pSVar14 == (System_IO_BinaryReader *)0x0) {
                func_0x00bbf674();
              }
              piVar4 = (int *)(**(code **)((int)pSVar14->klass + 0xdc))
                                        (pSVar14,*(undefined4 *)((int)pSVar14->klass + 0xe0));
              pvVar7 = __this->nResPoses;
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar7 + 0xc) < 5) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar12 = *(int *)((int)pvVar7 + 0x20);
              if (iVar12 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar12 + 0xc) <= uVar11) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              pvVar7 = __this->nResPoses;
              iVar12 = *(int *)(iVar12 + uVar9 * 4 + 0x14);
              if (pvVar7 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar7 + 0xc) < 5) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar13 = *(int *)((int)pvVar7 + 0x20);
              if (iVar13 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar13 + 0xc) <= uVar9) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              iVar13 = *(int *)(iVar13 + uVar9 * 4 + 0x10);
              if (piVar4 == (int *)0x0) {
                func_0x00bbf674();
              }
              pcVar8 = *(code **)(*piVar4 + 0x144);
              iVar12 = iVar12 - iVar13;
              (*pcVar8)(piVar4,pcVar8,iVar12,iVar12 >> 0x1f,1,*(undefined4 *)(*piVar4 + 0x148));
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
        __this->nLoadDataIdx = __this->nLoadDataIdx + 1;
        __this->bLoadUI = false;
        CloseDataInputStream(__this,pvVar7);
        return true;
      }
      bVar2 = false;
      if (pvVar6 != (void *)0x0) {
        pvVar7 = (void *)(uint)__this->bLoadUI;
      }
    } while (pvVar6 != (void *)0x0 && pvVar7 != (void *)0x0);
  }
  return bVar2;
}
