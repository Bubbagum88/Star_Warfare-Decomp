// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* MiniJSON__getLastErrorSnippet (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1922b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::getLastErrorSnippet(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  System_ArgumentOutOfRangeException *__this_00;
  undefined **ppuVar5;
  void *__this_01;
  void *__this_02;
  int *piVar6;
  undefined **ppuVar7;
  int extraout_r1;
  int *piVar8;
  void *method_00;
  ushort uVar9;
  int extraout_r2;
  int iVar10;
  System_String *__this_03;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  void *in_stack_ffffffdc;
  
  if (cRam0141dbe4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141dbe4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  iVar3 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  piVar6 = *(int **)(iVar3 + 0x50);
  iVar11 = *piVar6;
  if (iVar11 == -1) goto LAB_001963bc;
  uVar9 = *(ushort *)(iVar3 + 0xac);
  if (((uVar9 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    piVar6 = *(int **)(iVar3 + 0x50);
    uVar9 = *(ushort *)(iVar3 + 0xac);
    iVar11 = *piVar6;
  }
  iVar10 = iVar11 + -5;
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  if (((uVar9 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar6 = *(int **)(*(int *)puVar1 + 0x50);
  }
  if ((System_String *)piVar6[1] != (System_String *)0x0) {
    iVar11 = iVar11 + 0xf;
    iVar3 = System.String::get_Length((System_String *)piVar6[1],(void *)0x0);
    if (iVar3 <= iVar11) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      pSVar4 = *(System_String **)(*(int *)(iVar3 + 0x50) + 4);
      if (pSVar4 == (System_String *)0x0) goto LAB_001963b8;
      iVar11 = System.String::get_Length(pSVar4,(void *)0x0);
      iVar11 = iVar11 + -1;
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    pSVar4 = *(System_String **)(*(int *)(iVar3 + 0x50) + 4);
    if (pSVar4 != (System_String *)0x0) {
      iVar11 = (1 - iVar10) + iVar11;
      if (cRam01424f60 == '\0') {
        uVar2 = func_0x00e8e7f8(0x67b,iVar10,iVar11,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
        uVar2 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar2;
        cRam01424f60 = '\x01';
      }
      if (iVar11 < 0) {
        __this_00 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar5 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar7 = &PTR_DAT_01281500;
      }
      else {
        if (iVar10 < 0) {
          __this_00 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284234;
        }
        else {
          iVar3 = pSVar4->length;
          if (iVar10 <= iVar3) {
            if (iVar10 <= iVar3 - iVar11) {
              if (iVar10 == 0 && iVar3 == iVar11) {
                return pSVar4;
              }
              if (cRam01424f64 == '\x01') {
                iVar3 = *(int *)PTR_DAT_0127c380;
              }
              else {
                iVar3 = func_0x00e8e7f8(1);
                cRam01424f64 = '\x01';
                *(int *)PTR_DAT_0127c380 = iVar3;
              }
              if (iVar11 == 0) {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)PTR_DAT_0127c380;
                }
                __this_03 = (System_String *)**(undefined4 **)(iVar3 + 0x50);
              }
              else {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar13 = func_0x00e6e6e4(iVar11);
                __this_03 = (System_String *)uVar13;
                __this_01 = (void *)FUN_00e73f58(__this_03,(void *)((ulonglong)uVar13 >> 0x20));
                __this_02 = (void *)FUN_00e73f58(__this_01,method_00);
                System.String::CharCopy
                          (__this_02,(ushort *)((int)&__this_03->klass + (int)__this_01),
                           (ushort *)((int)&pSVar4->klass + iVar10 * 2 + (int)__this_02),iVar11,
                           in_stack_ffffffdc);
              }
              return __this_03;
            }
            __this_00 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            ppuVar5 = &PTR_DAT_01284254;
            goto LAB_005202e4;
          }
          __this_00 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284250;
        }
        ppuVar7 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (__this_00,*(System_String **)*ppuVar7,*(System_String **)*ppuVar5,(void *)0x0);
      func_0x0051eca8(__this_00);
      if (cRam014250a0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1 == extraout_r2) {
        return (System_String *)0x1;
      }
      pSVar4 = (System_String *)0x0;
      if (extraout_r1 != 0 && extraout_r2 != 0) {
        iVar3 = *(int *)(extraout_r1 + 8);
        if (iVar3 != *(int *)(extraout_r2 + 8)) {
          return (System_String *)0x0;
        }
        piVar6 = (int *)(extraout_r2 + 0xc);
        piVar8 = (int *)(extraout_r1 + 0xc);
        for (; 7 < iVar3; iVar3 = iVar3 + -8) {
          iVar11 = *piVar6;
          iVar10 = *piVar8;
          bVar12 = iVar10 != iVar11;
          if (!bVar12) {
            iVar10 = piVar6[1];
            iVar11 = piVar8[1];
          }
          if (bVar12 || iVar11 != iVar10) {
            return (System_String *)0x0;
          }
          iVar10 = piVar6[2];
          iVar11 = piVar8[2];
          bVar12 = iVar11 != iVar10;
          if (!bVar12) {
            iVar10 = piVar6[3];
            iVar11 = piVar8[3];
          }
          if (bVar12 || iVar11 != iVar10) {
            return (System_String *)0x0;
          }
          piVar6 = piVar6 + 4;
          piVar8 = piVar8 + 4;
        }
        if (3 < iVar3) {
          if (*piVar8 != *piVar6) {
            return (System_String *)0x0;
          }
          if (piVar8[1] != piVar6[1]) {
            return (System_String *)0x0;
          }
          iVar3 = iVar3 + -4;
          piVar6 = piVar6 + 2;
          piVar8 = piVar8 + 2;
        }
        if (1 < iVar3) {
          if (*piVar8 != *piVar6) {
            return (System_String *)0x0;
          }
          iVar3 = iVar3 + -2;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        if (iVar3 == 0) {
          return (System_String *)0x1;
        }
        pSVar4 = (System_String *)0x0;
        if ((short)*piVar8 == (short)*piVar6) {
          pSVar4 = (System_String *)0x1;
        }
      }
      return pSVar4;
    }
  }
LAB_001963b8:
  func_0x00e899f0();
LAB_001963bc:
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return (System_String *)**(undefined4 **)(iVar3 + 0x50);
}
