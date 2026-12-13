// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MiniJSON__getLastErrorIndex (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb10d6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastErrorIndex(void *__this,void *method)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  void *arg1;
  undefined4 uVar7;
  int iVar8;
  int *in_r2;
  uint uVar9;
  int *in_r3;
  int iVar10;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  int *piVar11;
  int unaff_r6;
  ushort uVar12;
  int unaff_r7;
  System_Text_StringBuilder *unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  undefined4 *in_r12;
  undefined8 uVar13;
  System_String *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  undefined4 uVar14;
  
  piVar11 = (int *)((int)in_r3 * 0x2000);
  iVar3 = (unaff_r6 + unaff_r7) * 0x40;
  uVar13 = CONCAT44(iVar3,iVar3);
  uVar1 = getLastErrorIndex;
  uVar14 = getLastErrorIndex;
  while( true ) {
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    if ((int)uVar13 == 0) break;
    uVar1 = getLastErrorIndex;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
    }
    getLastErrorIndex = uVar2;
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    iVar3 = *piVar11;
    getLastErrorIndex = uVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      iVar10 = *(int *)(iVar3 + 0x4c);
      uVar12 = 0;
      do {
        if (*(int *)(iVar10 + (uint)uVar12 * 8) == *in_stack_0000000c) {
          puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar10 + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          uVar1 = getLastErrorIndex;
          goto LAB_00b23a00;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    uVar1 = getLastErrorIndex;
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar11,*in_stack_0000000c,0);
    uVar1 = getLastErrorIndex;
    iVar10 = extraout_r3;
LAB_00b23a00:
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    piVar5 = (int *)(*(code *)*puVar4)(piVar11,puVar4[1],(code *)*puVar4,iVar10,uVar14);
    uVar1 = getLastErrorIndex;
    iVar3 = *in_stack_00000008;
    if (piVar5 == (int *)0x0) {
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      func_0x00bbf674();
      uVar1 = getLastErrorIndex;
    }
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    if (*(int *)(*piVar5 + 0x18) != *(int *)(iVar3 + 0x18)) {
      uVar1 = getLastErrorIndex;
      func_0x00bec858(unaff_r11 + -0x28,*(int *)(*piVar5 + 0x18),iVar3);
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      uVar14 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x28));
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      func_0x00bbf534(uVar14,0);
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      uVar14 = func_0x00bf260c(unaff_r11 + -0x28);
      uVar1 = getLastErrorIndex;
      do {
        getLastErrorIndex = uVar1;
        uVar2 = getLastErrorIndex;
        uVar1 = getLastErrorIndex;
        getLastErrorIndex = uVar2;
        uVar13 = func_0x00112bc8(uVar14);
        uVar1 = getLastErrorIndex;
        uVar14 = (undefined4)uVar13;
        uVar2 = getLastErrorIndex;
        getLastErrorIndex = uVar1;
        uVar1 = getLastErrorIndex;
        getLastErrorIndex = uVar2;
        func_0x00bf260c(unaff_r11 + -0x28);
        uVar1 = getLastErrorIndex;
      } while ((int)((ulonglong)uVar13 >> 0x20) != 1);
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      piVar5 = (int *)func_0x001127c8();
      uVar1 = getLastErrorIndex;
      iVar3 = *piVar5;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      func_0x00112da4();
      uVar1 = getLastErrorIndex;
      iVar10 = 0;
      goto LAB_00b23cb0;
    }
    uVar1 = getLastErrorIndex;
    func_0x00bcd704(piVar5);
    uVar1 = getLastErrorIndex;
    uVar2 = getLastErrorIndex;
    getLastErrorIndex = uVar1;
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    piVar5 = (int *)func_0x00765f00();
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar1;
    if (piVar5 == (int *)0x0) {
LAB_00b23a98:
      uVar2 = getLastErrorIndex;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      piVar5 = (int *)func_0x00765f00();
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      if (piVar5 != (int *)0x0) {
        uVar9 = (uint)*(byte *)(CONCAT22(_UNK_00b20d74,getLastErrorIndex) + 0xac);
        if ((uVar9 <= *(byte *)(*piVar5 + 0xac)) &&
           (*(int *)(*(int *)(*piVar5 + 0x58) + uVar9 * 4 + -4) ==
            CONCAT22(_UNK_00b20d74,getLastErrorIndex))) {
          uVar2 = getLastErrorIndex;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          pvVar6 = (void *)func_0x00765ef0();
          uVar1 = getLastErrorIndex;
          if (unaff_r8 == (System_Text_StringBuilder *)0x0) {
            uVar2 = getLastErrorIndex;
            getLastErrorIndex = uVar1;
            uVar1 = getLastErrorIndex;
            getLastErrorIndex = uVar2;
            func_0x00bbf674();
            uVar1 = getLastErrorIndex;
          }
          getLastErrorIndex = uVar1;
          uVar2 = getLastErrorIndex;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          System.Text.StringBuilder::AppendFormat
                    (unaff_r8,(System_String *)*in_r12,pvVar6,(void *)0x0);
          uVar1 = getLastErrorIndex;
          uVar2 = getLastErrorIndex;
          getLastErrorIndex = uVar1;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          piVar5 = (int *)func_0x00765f00();
          uVar1 = getLastErrorIndex;
          pvVar6 = extraout_r3_02;
          if (piVar5 == (int *)0x0) {
LAB_00b23c78:
            getLastErrorIndex = uVar1;
            uVar2 = getLastErrorIndex;
            piVar5 = (int *)0x0;
            uVar1 = getLastErrorIndex;
            getLastErrorIndex = uVar2;
          }
          else {
            iVar3 = *piVar5;
            uVar9 = (uint)*(byte *)(*in_r2 + 0xac);
            if ((*(byte *)(iVar3 + 0xac) < uVar9) ||
               (pvVar6 = *(void **)(*(int *)(iVar3 + 0x58) + uVar9 * 4 + -4),
               pvVar6 != (void *)*in_r2)) {
              uVar2 = getLastErrorIndex;
              getLastErrorIndex = uVar1;
              uVar1 = getLastErrorIndex;
              getLastErrorIndex = uVar2;
              func_0x00bec858(unaff_r11 + -0x20,*(undefined4 *)(iVar3 + 0x18));
              uVar1 = getLastErrorIndex;
              uVar2 = getLastErrorIndex;
              getLastErrorIndex = uVar1;
              uVar1 = getLastErrorIndex;
              getLastErrorIndex = uVar2;
              uVar7 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
              uVar1 = getLastErrorIndex;
              uVar2 = getLastErrorIndex;
              getLastErrorIndex = uVar1;
              uVar1 = getLastErrorIndex;
              getLastErrorIndex = uVar2;
              func_0x00bbf534(uVar7,0);
              uVar1 = getLastErrorIndex;
              uVar2 = getLastErrorIndex;
              getLastErrorIndex = uVar1;
              uVar1 = getLastErrorIndex;
              getLastErrorIndex = uVar2;
              func_0x00bf260c(unaff_r11 + -0x20);
              uVar1 = getLastErrorIndex;
              pvVar6 = extraout_r3_03;
              goto LAB_00b23c78;
            }
          }
          getLastErrorIndex = uVar1;
          uVar2 = getLastErrorIndex;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          ResultLogger::addArraylistToString
                    (piVar5,unaff_r8,(System_Collections_ArrayList *)piVar5,pvVar6);
          uVar1 = getLastErrorIndex;
          goto LAB_00b23914;
        }
      }
      uVar2 = getLastErrorIndex;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      pvVar6 = (void *)func_0x00765ef0();
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      arg1 = (void *)func_0x00765f00();
      uVar1 = getLastErrorIndex;
      if (unaff_r8 == (System_Text_StringBuilder *)0x0) {
        uVar2 = getLastErrorIndex;
        getLastErrorIndex = uVar1;
        uVar1 = getLastErrorIndex;
        getLastErrorIndex = uVar2;
        func_0x00bbf674();
        uVar1 = getLastErrorIndex;
      }
      getLastErrorIndex = uVar1;
      uVar2 = getLastErrorIndex;
      uVar14 = 0;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      System.Text.StringBuilder::AppendFormat
                (unaff_r8,(System_String *)*in_stack_00000004,pvVar6,arg1,(void *)0x0);
      uVar1 = getLastErrorIndex;
    }
    else {
      uVar9 = (uint)*(byte *)((int)in_stack_00000000->klass + 0xac);
      if ((*(byte *)(*piVar5 + 0xac) < uVar9) ||
         (*(void **)(*(int *)(*piVar5 + 0x58) + uVar9 * 4 + -4) != in_stack_00000000->klass))
      goto LAB_00b23a98;
      uVar2 = getLastErrorIndex;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      pvVar6 = (void *)func_0x00765ef0();
      uVar1 = getLastErrorIndex;
      if (unaff_r8 == (System_Text_StringBuilder *)0x0) {
        uVar2 = getLastErrorIndex;
        getLastErrorIndex = uVar1;
        uVar1 = getLastErrorIndex;
        getLastErrorIndex = uVar2;
        func_0x00bbf674();
        uVar1 = getLastErrorIndex;
      }
      getLastErrorIndex = uVar1;
      uVar2 = getLastErrorIndex;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      System.Text.StringBuilder::AppendFormat(unaff_r8,in_stack_00000000,pvVar6,(void *)0x0);
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
      getLastErrorIndex = uVar1;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      piVar5 = (int *)func_0x00765f00();
      uVar1 = getLastErrorIndex;
      pvVar6 = extraout_r3_00;
      if (piVar5 == (int *)0x0) {
LAB_00b23bc8:
        getLastErrorIndex = uVar1;
        uVar2 = getLastErrorIndex;
        piVar5 = (int *)0x0;
        uVar1 = getLastErrorIndex;
        getLastErrorIndex = uVar2;
      }
      else {
        iVar3 = *piVar5;
        uVar9 = (uint)*(byte *)(*in_r3 + 0xac);
        if ((*(byte *)(iVar3 + 0xac) < uVar9) ||
           (pvVar6 = *(void **)(*(int *)(iVar3 + 0x58) + uVar9 * 4 + -4), pvVar6 != (void *)*in_r3))
        {
          uVar2 = getLastErrorIndex;
          getLastErrorIndex = uVar1;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          func_0x00bec858(unaff_r11 + -0x24,*(undefined4 *)(iVar3 + 0x18));
          uVar1 = getLastErrorIndex;
          uVar2 = getLastErrorIndex;
          getLastErrorIndex = uVar1;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          uVar7 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x24));
          uVar1 = getLastErrorIndex;
          uVar2 = getLastErrorIndex;
          getLastErrorIndex = uVar1;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          func_0x00bbf534(uVar7,0);
          uVar1 = getLastErrorIndex;
          uVar2 = getLastErrorIndex;
          getLastErrorIndex = uVar1;
          uVar1 = getLastErrorIndex;
          getLastErrorIndex = uVar2;
          func_0x00bf260c(unaff_r11 + -0x24);
          uVar1 = getLastErrorIndex;
          pvVar6 = extraout_r3_01;
          goto LAB_00b23bc8;
        }
      }
      getLastErrorIndex = uVar1;
      uVar2 = getLastErrorIndex;
      uVar1 = getLastErrorIndex;
      getLastErrorIndex = uVar2;
      ResultLogger::addHashtableToString
                (piVar5,unaff_r8,(System_Collections_Hashtable *)piVar5,pvVar6);
      uVar1 = getLastErrorIndex;
    }
LAB_00b23914:
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    uVar1 = getLastErrorIndex;
    if (piVar11 == (int *)0x0) {
      getLastErrorIndex = uVar2;
      func_0x00bbf674();
      uVar1 = getLastErrorIndex;
      uVar2 = getLastErrorIndex;
    }
    getLastErrorIndex = uVar2;
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    iVar3 = *piVar11;
    getLastErrorIndex = uVar2;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == *unaff_r9) {
          puVar4 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
          uVar1 = getLastErrorIndex;
          goto LAB_00b2397c;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    uVar1 = getLastErrorIndex;
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar11,*unaff_r9,1);
    uVar1 = getLastErrorIndex;
LAB_00b2397c:
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    uVar13 = (*(code *)*puVar4)(piVar11,puVar4[1]);
    uVar1 = getLastErrorIndex;
  }
  iVar3 = 0;
  iVar10 = 0xcc;
  uVar1 = getLastErrorIndex;
LAB_00b23cb0:
  getLastErrorIndex = uVar1;
  uVar2 = getLastErrorIndex;
  uVar1 = getLastErrorIndex;
  getLastErrorIndex = uVar2;
  piVar11 = (int *)func_0x00bcd4d4(piVar11,_DAT_00e6365c);
  uVar1 = getLastErrorIndex;
  iVar8 = 0;
  if (piVar11 != (int *)0x0) {
    iVar8 = *piVar11;
    if (*(ushort *)(iVar8 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar4 = (undefined4 *)
                   (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b23d34;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar8 + 0xaa));
    }
    uVar2 = getLastErrorIndex;
    getLastErrorIndex = uVar1;
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    puVar4 = (undefined4 *)func_0x00b8bcb4(piVar11,_DAT_00e6365c,0);
    uVar1 = getLastErrorIndex;
LAB_00b23d34:
    getLastErrorIndex = uVar1;
    uVar2 = getLastErrorIndex;
    uVar1 = getLastErrorIndex;
    getLastErrorIndex = uVar2;
    iVar8 = (*(code *)*puVar4)(piVar11,puVar4[1]);
    uVar1 = getLastErrorIndex;
  }
  getLastErrorIndex = uVar1;
  uVar2 = getLastErrorIndex;
  uVar1 = getLastErrorIndex;
  if (iVar10 != 0xcc && iVar3 != 0) {
    getLastErrorIndex = uVar2;
    iVar8 = func_0x00bbf534(iVar3,0);
    uVar1 = getLastErrorIndex;
    uVar2 = getLastErrorIndex;
  }
  getLastErrorIndex = uVar2;
  getLastErrorIndex = uVar1;
  uVar2 = getLastErrorIndex;
  getLastErrorIndex = uVar2;
  return iVar8;
}
