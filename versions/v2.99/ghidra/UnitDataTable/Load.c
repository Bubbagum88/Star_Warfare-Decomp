// UnitDataTable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UnitDataTable__Load (UnitDataTable_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b0518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitDataTable::Load(UnitDataTable *__this,System_IO_BinaryReader *br,void *method)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int nc;
  int nc_00;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72843 == '\0') {
    func_0x00b9583c(0x2f5c);
    cRam00e72843 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  __this->sCols = sVar1;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  __this->sRows = sVar1;
  pvVar6 = (void *)0x0;
  piVar2 = Res2DManager::LoadData((void *)0x0,br,(int)__this->sCols,0,(void *)0x0);
  uVar3 = _DAT_00e6372c;
  pvVar4 = (void *)0x0;
  if (piVar2 != (int *)0x0) {
    pvVar4 = (void *)func_0x00bcd4d4(piVar2,_DAT_00e6372c);
    if (pvVar4 == (void *)0x0) {
      func_0x00bec858(&uStack_38,*(undefined4 *)(*piVar2 + 0x18),uVar3);
      uVar3 = func_0x00bc0478(uStack_38);
      pvVar4 = (void *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_38);
    }
  }
  __this->strLabel = pvVar4;
  piVar2 = Res2DManager::LoadData((void *)0x0,br,(int)__this->sCols,1,(void *)0x0);
  uVar3 = _DAT_00e635fc;
  if (piVar2 != (int *)0x0) {
    pvVar6 = (void *)func_0x00bcd4d4(piVar2,_DAT_00e635fc);
    if (pvVar6 == (void *)0x0) {
      func_0x00bec858(&uStack_34,*(undefined4 *)(*piVar2 + 0x18),uVar3);
      uVar3 = func_0x00bc0478(uStack_34);
      pvVar6 = (void *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_34);
    }
  }
  __this->nFormat = pvVar6;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  nc = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  nc_00 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar3 = _DAT_00e65924;
  sVar1 = __this->sRows;
  func_0x00b89484(_DAT_00e65924);
  pvVar4 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  __this->strData = pvVar4;
  uVar3 = _DAT_00e65928;
  sVar1 = __this->sRows;
  func_0x00b89484(_DAT_00e65928);
  pvVar4 = (void *)func_0x00bd28a4(uVar3,(int)sVar1);
  __this->nData = pvVar4;
  if (0 < __this->sRows) {
    iVar8 = 4;
    do {
      if (0 < nc) {
        piVar7 = __this->strData;
        piVar2 = Res2DManager::LoadData((void *)0x0,br,nc,0,(void *)0x0);
        if (piVar7 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar3 = _DAT_00e6372c;
        iVar5 = 0;
        if (piVar2 != (int *)0x0) {
          iVar5 = func_0x00bcd4d4(piVar2,_DAT_00e6372c);
          if (iVar5 == 0) {
            func_0x00bec858(&uStack_30,*(undefined4 *)(*piVar2 + 0x18),uVar3);
            uVar3 = func_0x00bc0478(uStack_30);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_30);
          }
          else {
            iVar5 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar7 + 0x18));
            if (iVar5 == 0) {
              uVar3 = func_0x00bc061c();
              func_0x00bbf534(uVar3,0);
            }
          }
          uVar3 = _DAT_00e6372c;
          iVar5 = func_0x00bcd4d4(piVar2,_DAT_00e6372c);
          if (iVar5 == 0) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)(*piVar2 + 0x18),uVar3);
            uVar3 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_2c);
            iVar5 = 0;
          }
        }
        if ((uint)piVar7[3] <= iVar8 - 4U) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        piVar7[iVar8] = iVar5;
      }
      if (0 < nc_00) {
        piVar7 = __this->nData;
        piVar2 = Res2DManager::LoadData((void *)0x0,br,nc_00,1,(void *)0x0);
        if (piVar7 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar3 = _DAT_00e635fc;
        iVar5 = 0;
        if (piVar2 != (int *)0x0) {
          iVar5 = func_0x00bcd4d4(piVar2,_DAT_00e635fc);
          if (iVar5 == 0) {
            func_0x00bec858(&uStack_28,*(undefined4 *)(*piVar2 + 0x18),uVar3);
            uVar3 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_28);
          }
          else {
            iVar5 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar7 + 0x18));
            if (iVar5 == 0) {
              uVar3 = func_0x00bc061c();
              func_0x00bbf534(uVar3,0);
            }
          }
          uVar3 = _DAT_00e635fc;
          iVar5 = func_0x00bcd4d4(piVar2,_DAT_00e635fc);
          if (iVar5 == 0) {
            func_0x00bec858(&uStack_3c,*(undefined4 *)(*piVar2 + 0x18),uVar3);
            uVar3 = func_0x00bc0478(uStack_3c);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_3c);
            iVar5 = 0;
          }
        }
        if ((uint)piVar7[3] <= iVar8 - 4U) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        piVar7[iVar8] = iVar5;
      }
      iVar5 = iVar8 + -3;
      iVar8 = iVar8 + 1;
    } while (iVar5 < __this->sRows);
  }
  return true;
}
