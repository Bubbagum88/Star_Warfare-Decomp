// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Res2DManager__LoadConfig (Res2DManager_o* __this, const MethodInfo* method);
// RVA 0x396614

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::LoadConfig(Res2DManager *__this,void *method)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  void *__this_00;
  System_String *__this_01;
  uint extraout_r1;
  uint extraout_r1_00;
  void *in_r2;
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
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_IO_BinaryReader *pSVar7;
  undefined4 uVar8;
  longlong lVar9;
  void *in_stack_ffffffd8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72bbc == '\0') {
    func_0x00b9583c(0x2297);
    cRam00e72bbc = '\x01';
    in_r2 = extraout_r2;
  }
  OpenDataInputStream(__this,_DAT_00e702c8,in_r2);
  pSVar7 = __this->binReader;
  if (pSVar7 == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar7->klass + 0x14c))
                    (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x150));
  pSVar7 = __this->binReader;
  if (pSVar7 == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pSVar7->klass + 0x144))
                    (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x148));
  __this->nVersion = iVar2;
  uVar6 = _DAT_00e65928;
  func_0x00b89484(_DAT_00e65928);
  pvVar3 = (void *)func_0x00bd28a4(uVar6,iVar1 >> 0x18);
  __this->nResPoses = pvVar3;
  pSVar7 = __this->binReader;
  pvVar4 = pvVar3;
  if (pvVar3 == (void *)0x0) {
    pvVar4 = (void *)func_0x00bbf674();
  }
  piVar5 = LoadData(pvVar4,pSVar7,*(int *)((int)pvVar3 + 0xc),5,in_stack_ffffffd8);
  uVar6 = _DAT_00e65928;
  if (piVar5 != (int *)0x0) {
    pvVar4 = (void *)func_0x00bcd4d4(piVar5,_DAT_00e65928);
    if (pvVar4 != (void *)0x0) {
      __this->nResPoses = pvVar4;
      pvVar3 = extraout_r2_00;
      goto LAB_003a6770;
    }
    func_0x00bec858(&uStack_1c,*(undefined4 *)(*piVar5 + 0x18),uVar6);
    uVar6 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar6,0);
    func_0x00bf260c(&uStack_1c);
  }
  pvVar4 = (void *)0x0;
  __this->nResPoses = (void *)0x0;
  func_0x00bbf674();
  pvVar3 = extraout_r2_01;
LAB_003a6770:
  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar3 = extraout_r2_02;
  }
  if (*(int *)((int)pvVar4 + 0x1c) != 0) {
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x1c);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e6592c;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e6592c);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->vMaterial = pvVar4;
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 4) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x1c);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e635d8;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e635d8);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->byMDCounts = pvVar4;
    pvVar3 = extraout_r2_03;
  }
  pvVar4 = __this->nResPoses;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_04;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 5) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar3 = extraout_r2_05;
  }
  if (*(int *)((int)pvVar4 + 0x20) != 0) {
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 5) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x20);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e65930;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e65930);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->vUI = pvVar4;
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 5) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x20);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e635d8;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e635d8);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->byUICounts = pvVar4;
    pvVar3 = extraout_r2_06;
  }
  pvVar4 = __this->nResPoses;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_07;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar3 = extraout_r2_08;
  }
  if (*(int *)((int)pvVar4 + 0x14) != 0) {
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x14);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e65934;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e65934);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->vDataTable = pvVar4;
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x14);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e635d8;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e635d8);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->byDTCounts = pvVar4;
    pvVar3 = extraout_r2_09;
  }
  pvVar4 = __this->nResPoses;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_10;
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar3 = extraout_r2_11;
  }
  __this_00 = (void *)0x0;
  if (*(int *)((int)pvVar4 + 0x18) != 0) {
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x18);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e65938;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e65938);
    pvVar4 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->vFile = pvVar4;
    pvVar4 = __this->nResPoses;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar1 = *(int *)((int)pvVar4 + 0x18);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    uVar6 = _DAT_00e635d8;
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    func_0x00b89484(_DAT_00e635d8);
    __this_00 = (void *)func_0x00bd28a4(uVar6,uVar8);
    __this->byFDCounts = __this_00;
    pvVar3 = extraout_r2_12;
  }
  __this_01 = ReadUncode(__this_00,__this->binReader,pvVar3);
  piVar5 = LoadData(__this_01,__this->binReader,0,0,in_stack_ffffffd8);
  uVar6 = _DAT_00e6372c;
  lVar9 = (ulonglong)extraout_r1 << 0x20;
  if (piVar5 != (int *)0x0) {
    lVar9 = func_0x00bcd4d4(piVar5,_DAT_00e6372c);
    if ((int)lVar9 == 0) {
      func_0x00bec858(&uStack_20,*(undefined4 *)(*piVar5 + 0x18),uVar6);
      uVar6 = func_0x00bc0478(uStack_20);
      func_0x00bbf534(uVar6,0);
      func_0x00bf260c(&uStack_20);
      lVar9 = (ulonglong)extraout_r1_00 << 0x20;
    }
  }
  __this->strGameDatas = (void *)lVar9;
  CloseDataInputStream(__this,(void *)((ulonglong)lVar9 >> 0x20));
  return;
}
