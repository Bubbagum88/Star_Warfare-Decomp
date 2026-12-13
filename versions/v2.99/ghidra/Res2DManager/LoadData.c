// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* Res2DManager__LoadData (Il2CppObject* __this, System_IO_BinaryReader_o* br, int32_t nc, int32_t nClass, const MethodInfo* method);
// RVA 0x3972bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::LoadData
                 (void *__this,System_IO_BinaryReader *br,int nc,int nClass,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  System_String *pSVar9;
  int *piVar10;
  undefined4 uVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  void *in_stack_ffffffa8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72bb9 == '\0') {
    func_0x00b9583c(0x2298);
    cRam00e72bb9 = '\x01';
  }
  if (nc < 1) {
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    nc = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
    if (nc < 1) {
      return (void *)0x0;
    }
  }
  uVar7 = _DAT_00e65928;
  uVar6 = _DAT_00e65924;
  uVar5 = _DAT_00e65030;
  uVar4 = _DAT_00e63f14;
  uVar3 = _DAT_00e638d4;
  uVar2 = _DAT_00e6372c;
  uVar1 = _DAT_00e635fc;
  uVar11 = _DAT_00e635d8;
  piVar13 = (int *)0x0;
  if (7 < (uint)nClass) {
    nClass = -5;
  }
  switch(nClass) {
  case 0:
    func_0x00b89484(_DAT_00e6372c);
    piVar13 = (int *)func_0x00bd28a4(uVar2,nc);
    if (0 < nc) {
      piVar14 = (int *)0x0;
      piVar10 = piVar13;
      method_00 = extraout_r2;
      do {
        pSVar9 = ReadUncode(piVar10,br,method_00);
        method_00 = extraout_r2_00;
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_01;
        }
        if ((pSVar9 != (System_String *)0x0) &&
           (iVar12 = func_0x00bcd4d4(pSVar9,*(undefined4 *)(*piVar13 + 0x18)),
           method_00 = extraout_r2_02, iVar12 == 0)) {
          uVar11 = func_0x00bc061c();
          func_0x00bbf534(uVar11,0);
          method_00 = extraout_r2_03;
        }
        piVar10 = (int *)piVar13[3];
        if (piVar10 <= piVar14) {
          uVar11 = func_0x00bc04b4();
          piVar10 = (int *)func_0x00bbf534(uVar11,0);
          method_00 = extraout_r2_04;
        }
        piVar13[(int)(piVar14 + 1)] = (int)pSVar9;
        piVar14 = (int *)((int)piVar14 + 1);
      } while ((int *)nc != piVar14);
    }
    break;
  case 1:
    func_0x00b89484(_DAT_00e635fc);
    piVar13 = (int *)func_0x00bd28a4(uVar1,nc);
    if (0 < nc) {
      piVar10 = (int *)0x0;
      do {
        if (br == (System_IO_BinaryReader *)0x0) {
          func_0x00bbf674();
        }
        iVar12 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((int *)piVar13[3] <= piVar10) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar13[(int)(piVar10 + 1)] = iVar12;
        piVar10 = (int *)((int)piVar10 + 1);
      } while ((int *)nc != piVar10);
    }
    break;
  case 2:
    func_0x00b89484(_DAT_00e638d4);
    piVar13 = (int *)func_0x00bd28a4(uVar3,nc);
    if (0 < nc) {
      piVar14 = (int *)0x0;
      piVar10 = piVar13 + 4;
      do {
        if (br == (System_IO_BinaryReader *)0x0) {
          func_0x00bbf674();
        }
        uVar8 = (**(code **)((int)br->klass + 0x144))(br,*(undefined4 *)((int)br->klass + 0x148));
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        if ((int *)piVar13[3] <= piVar14) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        piVar14 = (int *)((int)piVar14 + 1);
        *(undefined2 *)piVar10 = uVar8;
        piVar10 = (int *)((int)piVar10 + 2);
      } while ((int *)nc != piVar14);
    }
    break;
  case 3:
    func_0x00b89484(_DAT_00e635d8);
    func_0x00bd28a4(uVar11,nc);
    if (br == (System_IO_BinaryReader *)0x0) {
      func_0x00bbf674();
    }
    piVar13 = (int *)(**(code **)((int)br->klass + 0x124))
                               (br,nc,*(undefined4 *)((int)br->klass + 0x128));
    break;
  case 4:
    func_0x00b89484(_DAT_00e65924);
    piVar13 = (int *)func_0x00bd28a4(uVar6,nc);
    if (0 < nc) {
      uVar15 = 0;
      piVar10 = (int *)&DAT_00e6372c;
      do {
        piVar10 = LoadData(piVar10,br,0,0,in_stack_ffffffa8);
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar11 = _DAT_00e6372c;
        iVar12 = 0;
        if (piVar10 != (int *)0x0) {
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e6372c);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_44,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_44);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_44);
          }
          else {
            iVar12 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*piVar13 + 0x18));
            if (iVar12 == 0) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
          }
          uVar11 = _DAT_00e6372c;
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e6372c);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_40,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_40);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_40);
            iVar12 = 0;
          }
        }
        if ((uint)piVar13[3] <= uVar15) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        (piVar13 + 4)[uVar15] = iVar12;
        uVar15 = uVar15 + 1;
        piVar10 = piVar13 + 4;
      } while ((int)uVar15 < nc);
    }
    break;
  case 5:
    func_0x00b89484(_DAT_00e65928);
    piVar13 = (int *)func_0x00bd28a4(uVar7,nc);
    if (0 < nc) {
      uVar15 = 0;
      piVar10 = (int *)&DAT_00e635fc;
      do {
        piVar10 = LoadData(piVar10,br,0,1,in_stack_ffffffa8);
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar11 = _DAT_00e635fc;
        iVar12 = 0;
        if (piVar10 != (int *)0x0) {
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e635fc);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_3c,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_3c);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_3c);
          }
          else {
            iVar12 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*piVar13 + 0x18));
            if (iVar12 == 0) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
          }
          uVar11 = _DAT_00e635fc;
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e635fc);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_38,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_38);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_38);
            iVar12 = 0;
          }
        }
        if ((uint)piVar13[3] <= uVar15) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        (piVar13 + 4)[uVar15] = iVar12;
        uVar15 = uVar15 + 1;
        piVar10 = piVar13 + 4;
      } while ((int)uVar15 < nc);
    }
    break;
  case 6:
    func_0x00b89484(_DAT_00e65030);
    piVar13 = (int *)func_0x00bd28a4(uVar5,nc);
    if (0 < nc) {
      uVar15 = 0;
      piVar10 = (int *)&DAT_00e638d4;
      do {
        piVar10 = LoadData(piVar10,br,0,2,in_stack_ffffffa8);
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar11 = _DAT_00e638d4;
        iVar12 = 0;
        if (piVar10 != (int *)0x0) {
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e638d4);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_30,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_30);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_30);
          }
          else {
            iVar12 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*piVar13 + 0x18));
            if (iVar12 == 0) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
          }
          uVar11 = _DAT_00e638d4;
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e638d4);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_2c);
            iVar12 = 0;
          }
        }
        if ((uint)piVar13[3] <= uVar15) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        (piVar13 + 4)[uVar15] = iVar12;
        uVar15 = uVar15 + 1;
        piVar10 = piVar13 + 4;
      } while ((int)uVar15 < nc);
    }
    break;
  case 7:
    func_0x00b89484(_DAT_00e63f14);
    piVar13 = (int *)func_0x00bd28a4(uVar4,nc);
    if (0 < nc) {
      uVar15 = 0;
      piVar10 = (int *)&DAT_00e635d8;
      do {
        piVar10 = LoadData(piVar10,br,0,3,in_stack_ffffffa8);
        if (piVar13 == (int *)0x0) {
          func_0x00bbf674();
        }
        uVar11 = _DAT_00e635d8;
        iVar12 = 0;
        if (piVar10 != (int *)0x0) {
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e635d8);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_28,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_28);
          }
          else {
            iVar12 = func_0x00bcd4d4(iVar12,*(undefined4 *)(*piVar13 + 0x18));
            if (iVar12 == 0) {
              uVar11 = func_0x00bc061c();
              func_0x00bbf534(uVar11,0);
            }
          }
          uVar11 = _DAT_00e635d8;
          iVar12 = func_0x00bcd4d4(piVar10,_DAT_00e635d8);
          if (iVar12 == 0) {
            func_0x00bec858(&uStack_34,*(undefined4 *)(*piVar10 + 0x18),uVar11);
            uVar11 = func_0x00bc0478(uStack_34);
            func_0x00bbf534(uVar11,0);
            func_0x00bf260c(&uStack_34);
            iVar12 = 0;
          }
        }
        if ((uint)piVar13[3] <= uVar15) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        (piVar13 + 4)[uVar15] = iVar12;
        uVar15 = uVar15 + 1;
        piVar10 = piVar13 + 4;
      } while ((int)uVar15 < nc);
    }
  }
  return piVar13;
}
