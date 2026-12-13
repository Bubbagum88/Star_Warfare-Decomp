// UnitUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UnitUI__LoadFrame (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2b1918

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadFrame(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Frame *__this_00;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint in_fpscr;
  
  if (cRam00e7284a == '\0') {
    func_0x00b9583c(0x2f6a);
    cRam00e7284a = '\x01';
  }
  if (__this->vFrame != (Frame *)0x0) {
    return;
  }
  __this_00 = (Frame *)func_0x00bcd2dc(_DAT_00e65d78);
  Frame::_ctor(__this_00,(void *)0x0);
  __this->vFrame = __this_00;
  if (__this_00 == (Frame *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72673 == '\0') {
    func_0x00b9583c(0x124e,br,0);
    cRam00e72673 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
  uVar6 = _DAT_00e65030;
  func_0x00b89484(_DAT_00e65030);
  pvVar3 = (void *)func_0x00bd28a4(uVar6,iVar2);
  __this_00->sData = pvVar3;
  uVar6 = _DAT_00e65034;
  func_0x00b89484(_DAT_00e65034);
  pvVar3 = (void *)func_0x00bd28a4(uVar6,iVar2);
  __this_00->pos = pvVar3;
  uVar6 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10);
  pvVar3 = (void *)func_0x00bd28a4(uVar6,iVar2);
  __this_00->size = pvVar3;
  if (0 < iVar2) {
    uVar8 = 0;
    do {
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      piVar9 = __this_00->sData;
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = _DAT_00e638d4;
      func_0x00b89484(_DAT_00e638d4);
      iVar5 = func_0x00bd28a4(uVar6,iVar4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar9 + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      uVar6 = _DAT_00e638d4;
      func_0x00b89484(_DAT_00e638d4);
      iVar5 = func_0x00bd28a4(uVar6,iVar4);
      if ((uint)piVar9[3] <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar9[uVar8 + 4] = iVar5;
      piVar9 = __this_00->pos;
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      iVar5 = func_0x00bd28a4(uVar6,iVar4);
      if ((iVar5 != 0) &&
         (iVar5 = func_0x00bcd4d4(iVar5,*(undefined4 *)(*piVar9 + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      uVar6 = _DAT_00e64e10;
      func_0x00b89484(_DAT_00e64e10);
      iVar5 = func_0x00bd28a4(uVar6,iVar4);
      if ((uint)piVar9[3] <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar9[uVar8 + 4] = iVar5;
      if (0 < iVar4) {
        uVar12 = 0;
        iVar5 = 0x10;
        iVar11 = 0x10;
        do {
          pvVar3 = __this_00->sData;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar10 = *(int *)((int)pvVar3 + uVar8 * 4 + 0x10);
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar1 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar12) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          *(undefined2 *)(iVar10 + iVar11) = uVar1;
          pvVar3 = __this_00->pos;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar10 = *(int *)((int)pvVar3 + uVar8 * 4 + 0x10);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar6 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
          if (*(uint *)(iVar10 + 0xc) <= uVar12) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          *(undefined4 *)(iVar10 + iVar5) = uVar6;
          pvVar3 = __this_00->pos;
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar10 = *(int *)((int)pvVar3 + uVar8 * 4 + 0x10);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (br == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          uVar6 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
          if (*(uint *)(iVar10 + 0xc) <= uVar12) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          iVar10 = iVar10 + iVar5;
          iVar5 = iVar5 + 8;
          iVar11 = iVar11 + 2;
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = uVar12 + 1;
          *(undefined4 *)(iVar10 + 4) = uVar6;
        } while ((int)uVar12 < iVar4);
      }
      pvVar3 = __this_00->size;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(undefined4 *)((int)pvVar3 + uVar8 * 8 + 0x10) = 0;
      *(undefined4 *)((int)pvVar3 + uVar8 * 8 + 0x14) = 0;
      pvVar3 = __this_00->size;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)((int)pvVar3 + uVar8 * 8 + 0x10) = uVar6;
      pvVar3 = __this_00->size;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (br == (System_IO_BinaryReader *)0x0) {
        func_0x00bbf674();
      }
      uVar6 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar4 = uVar8 * 8;
      uVar8 = uVar8 + 1;
      uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)((int)pvVar3 + iVar4 + 0x14) = uVar6;
    } while ((int)uVar8 < iVar2);
  }
  return;
}
