// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb12fc0

/* WARNING: Removing unreachable block (ram,0x00b23880) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_cctor(void *__this,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  void *arg1;
  undefined4 uVar6;
  int iVar7;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_Text_StringBuilder *unaff_r6;
  ushort uVar8;
  int iVar9;
  int unaff_r11;
  undefined8 uVar10;
  undefined1 uStack00000000;
  undefined4 uStack00000004;
  
  if (*(char *)&unaff_r6[0x76d03].klass == '\0') {
    func_0x00b9583c(0x22cc);
    uRam00e760f1 = 1;
  }
  uStack00000004 = 0;
  _uStack00000000 = 0;
  piVar1 = (int *)(**(code **)(iRame5900000 + 0x1ac))
                            (0xe5900000,*(undefined4 *)(iRame5900000 + 0x1b0));
LAB_00b23914:
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
        goto LAB_00b2397c;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,1);
LAB_00b2397c:
  iVar2 = (*(code *)*puVar3)(piVar1,puVar3[1]);
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar9 = 0xcc;
    goto LAB_00b23cb0;
  }
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
        goto LAB_00b23a00;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e63654,0);
LAB_00b23a00:
  piVar4 = (int *)(*(code *)*puVar3)(piVar1,puVar3[1]);
  iVar2 = _DAT_00e637e8;
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)(*piVar4 + 0x18) == *(int *)(iVar2 + 0x18)) {
    puVar3 = (undefined4 *)func_0x00bcd704(piVar4);
    _uStack00000000 = *puVar3;
    uStack00000004 = puVar3[1];
    piVar4 = (int *)func_0x00765f00(&uStack00000000,0);
    if (piVar4 != (int *)0x0) {
      if (((uint)*(byte *)((int)_DAT_00e63758 + 0xac) <= (uint)*(byte *)(*piVar4 + 0xac)) &&
         (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)_DAT_00e63758 + 0xac) * 4 + -4)
          == _DAT_00e63758)) {
        pvVar5 = (void *)func_0x00765ef0(&uStack00000000,0);
        if (unaff_r6 == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        System.Text.StringBuilder::AppendFormat(unaff_r6,_DAT_00e70930,pvVar5,(void *)0x0);
        piVar4 = (int *)func_0x00765f00(&uStack00000000,0);
        pvVar5 = extraout_r3;
        if (piVar4 == (int *)0x0) {
LAB_00b23bc8:
          piVar4 = (int *)0x0;
        }
        else {
          iVar2 = *piVar4;
          if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)((int)_DAT_00e63758 + 0xac)) ||
             (pvVar5 = *(void **)(*(int *)(iVar2 + 0x58) +
                                  (uint)*(byte *)((int)_DAT_00e63758 + 0xac) * 4 + -4),
             pvVar5 != _DAT_00e63758)) {
            func_0x00bec858(unaff_r11 + -0x24,*(undefined4 *)(iVar2 + 0x18));
            uVar6 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x24));
            func_0x00bbf534(uVar6,0);
            func_0x00bf260c(unaff_r11 + -0x24);
            pvVar5 = extraout_r3_00;
            goto LAB_00b23bc8;
          }
        }
        ResultLogger::addHashtableToString
                  (piVar4,unaff_r6,(System_Collections_Hashtable *)piVar4,pvVar5);
        goto LAB_00b23914;
      }
    }
    piVar4 = (int *)func_0x00765f00(&uStack00000000,0);
    if (piVar4 == (int *)0x0) {
LAB_00b23adc:
      pvVar5 = (void *)func_0x00765ef0(&uStack00000000,0);
      arg1 = (void *)func_0x00765f00(&uStack00000000,0);
      if (unaff_r6 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::AppendFormat(unaff_r6,_DAT_00e6eecc,pvVar5,arg1,(void *)0x0);
    }
    else {
      if (((uint)*(byte *)(*piVar4 + 0xac) < (uint)*(byte *)((int)_DAT_00e635d0 + 0xac)) ||
         (*(void **)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)((int)_DAT_00e635d0 + 0xac) * 4 + -4)
          != _DAT_00e635d0)) goto LAB_00b23adc;
      pvVar5 = (void *)func_0x00765ef0(&uStack00000000,0);
      if (unaff_r6 == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::AppendFormat(unaff_r6,_DAT_00e70930,pvVar5,(void *)0x0);
      piVar4 = (int *)func_0x00765f00(&uStack00000000,0);
      pvVar5 = extraout_r3_01;
      if (piVar4 == (int *)0x0) {
LAB_00b23c78:
        piVar4 = (int *)0x0;
      }
      else {
        iVar2 = *piVar4;
        if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)((int)_DAT_00e635d0 + 0xac)) ||
           (pvVar5 = *(void **)(*(int *)(iVar2 + 0x58) +
                                (uint)*(byte *)((int)_DAT_00e635d0 + 0xac) * 4 + -4),
           pvVar5 != _DAT_00e635d0)) {
          func_0x00bec858(unaff_r11 + -0x20,*(undefined4 *)(iVar2 + 0x18));
          uVar6 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
          func_0x00bbf534(uVar6,0);
          func_0x00bf260c(unaff_r11 + -0x20);
          pvVar5 = extraout_r3_02;
          goto LAB_00b23c78;
        }
      }
      ResultLogger::addArraylistToString
                (piVar4,unaff_r6,(System_Collections_ArrayList *)piVar4,pvVar5);
    }
    goto LAB_00b23914;
  }
  func_0x00bec858(unaff_r11 + -0x28,*(int *)(*piVar4 + 0x18),iVar2);
  uVar6 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x28));
  func_0x00bbf534(uVar6,0);
  uVar6 = func_0x00bf260c(unaff_r11 + -0x28);
  do {
    uVar10 = func_0x00112bc8(uVar6);
    uVar6 = (undefined4)uVar10;
    func_0x00bf260c(unaff_r11 + -0x28);
  } while ((int)((ulonglong)uVar10 >> 0x20) != 1);
  piVar4 = (int *)func_0x001127c8();
  iVar2 = *piVar4;
  func_0x00112da4();
  iVar9 = 0;
LAB_00b23cb0:
  piVar1 = (int *)func_0x00bcd4d4(piVar1,_DAT_00e6365c);
  if (piVar1 != (int *)0x0) {
    iVar7 = *piVar1;
    if (*(ushort *)(iVar7 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
          puVar3 = (undefined4 *)
                   (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b23d34;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar7 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e6365c,0);
LAB_00b23d34:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  if (iVar9 != 0xcc && iVar2 != 0) {
    func_0x00bbf534(iVar2,0);
  }
  return;
}
