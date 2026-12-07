// mgrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// mgrFont_o* mgrFont__Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xed0d0

undefined4 mgrFont::Instance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141cd54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar2;
    cRam0141cd54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    System.Object::_ctor(uVar3,0);
    puVar1 = PTR_DAT_0127db44;
    iVar2 = *(int *)PTR_DAT_0127db44;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127db44;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// FrFont_o* mgrFont__getFont (mgrFont_o* __this, System_String_o* fontName, const MethodInfo* method);
// RVA 0xed190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mgrFont::getFont(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  int extraout_r2;
  int extraout_r3;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 extraout_s0;
  uint extraout_s0_00;
  uint uVar24;
  undefined4 extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint uVar25;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  undefined4 extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  undefined4 extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  uint extraout_s0_25;
  undefined4 extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  uint extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  ulonglong uVar26;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  uint extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  longlong lVar27;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s7;
  int iVar28;
  undefined8 unaff_d8;
  undefined8 uVar29;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  int iStack_144;
  int iStack_130;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_60;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cd58 == '\0') {
    uVar15 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar15;
    uVar15 = func_0x00e8e7f8(0x153);
    *(undefined4 *)PTR_DAT_0127d774 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar15;
    uVar15 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar15;
    uVar15 = func_0x00e8f1d0(0x1cc);
    *(undefined4 *)PTR_DAT_0127d9cc = uVar15;
    uVar15 = func_0x00e8f1d0(0x1cb);
    *(undefined4 *)PTR_DAT_0127d9c8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x1cd);
    cRam0141cd58 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d0 = uVar15;
  }
  iVar20 = *(int *)(param_1 + 8);
  if (iVar20 == 0) {
    iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
    System.Collections.Hashtable::_ctor(iVar20,0);
    *(int *)(param_1 + 8) = iVar20;
    if (iVar20 != 0) goto LAB_000f12aa;
  }
  else {
LAB_000f12aa:
    func_0x00e97d5c(&uStack_28,0x23,iVar20);
    iVar20 = (*(code *)*puStack_24)(uStack_28,param_2);
    if (iVar20 == 1) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00e97d5c(&uStack_28,0x1e);
        uVar15 = (*(code *)*puStack_24)(uStack_28,param_2);
        iVar20 = func_0x000ee34c(uVar15,*(undefined4 *)PTR_DAT_0127d774);
        return iVar20;
      }
    }
    else {
      iStack_30 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d774);
      FrFont::_ctor();
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar3 = PTR_DAT_0127d9cc;
      iStack_3c = 0;
      uVar15 = System.String::Concat
                         (0,*(undefined4 *)PTR_DAT_0127d9cc,param_2,*(undefined4 *)PTR_DAT_0127d9c8)
      ;
      piVar16 = (int *)UnityEngine.Resources::Load(0,uVar15,0);
      iStack_34 = param_1;
      if (iStack_30 != 0) {
        if (piVar16 == (int *)0x0) {
          piVar19 = (int *)0x0;
        }
        else {
          uVar24 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7a8 + 0xa8);
          piVar19 = (int *)0x0;
          if ((uVar24 <= *(byte *)(*piVar16 + 0xa8)) &&
             (*(int *)(*(int *)(*piVar16 + 0x58) + uVar24 * 4 + -4) == *(int *)PTR_DAT_0127c7a8)) {
            piVar19 = piVar16;
          }
        }
        *(int **)(iStack_30 + 8) = piVar19;
        iVar20 = UnityEngine.Object::op_Equality(0,0,piVar19,0);
        if (iVar20 != 0) {
          return 0;
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iStack_3c = 0;
        uVar15 = System.String::Concat
                           (0,*(undefined4 *)puVar3,param_2,*(undefined4 *)PTR_DAT_0127d9d0);
        piVar19 = (int *)UnityEngine.Resources::Load(0,uVar15,0);
        piVar16 = (int *)0x0;
        if (piVar19 != (int *)0x0) {
          uVar24 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
          piVar16 = (int *)0x0;
          if ((uVar24 <= *(byte *)(*piVar19 + 0xa8)) &&
             (*(int *)(*(int *)(*piVar19 + 0x58) + uVar24 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) {
            piVar16 = piVar19;
          }
        }
        iVar20 = UnityEngine.Object::op_Inequality(0,0,piVar16,0);
        if (iVar20 != 1) {
          return 0;
        }
        if (piVar16 != (int *)0x0) {
          iVar20 = UnityEngine.TextAsset::get_text(piVar16,0);
          if (iVar20 == 0) {
            return 0;
          }
          iVar20 = UnityEngine.TextAsset::get_text(piVar16,0);
          puVar1 = PTR_DAT_0127c63c;
          uVar15 = *(undefined4 *)PTR_DAT_0127c63c;
          func_0x00e87108(uVar15);
          iVar28 = func_0x00e860a0(uVar15,1);
          if (iVar28 != 0) {
            if (*(int *)(iVar28 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined2 *)(iVar28 + 0x10) = 10;
            if ((iVar20 != 0) && (iVar20 = System.String::Split(iVar20,iVar28,0), iVar20 != 0)) {
              if (*(int *)(iVar20 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar15 = *(undefined4 *)puVar1;
              func_0x00e87108(uVar15);
              iVar28 = func_0x00e860a0(uVar15,1);
              if (iVar28 != 0) {
                if (*(int *)(iVar28 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined2 *)(iVar28 + 0x10) = 0x20;
                if ((*(int *)(iVar20 + 0x10) != 0) &&
                   (iVar28 = System.String::Split(*(int *)(iVar20 + 0x10),iVar28,0), iVar28 != 0)) {
                  if (*(int *)(iVar28 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x10),0);
                  *(undefined4 *)(iStack_30 + 0xc) = uVar15;
                  if (*(uint *)(iVar28 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x14),0);
                  *(undefined4 *)(iStack_30 + 0x10) = uVar15;
                  if (*(uint *)(iVar28 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x18),0);
                  *(undefined4 *)(iStack_30 + 0x14) = uVar15;
                  if (*(uint *)(iVar28 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x1c),0);
                  *(undefined4 *)(iStack_30 + 0x18) = uVar15;
                  if (*(uint *)(iVar28 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x20),0);
                  *(undefined4 *)(iStack_30 + 0x1c) = uVar15;
                  if (*(uint *)(iVar28 + 0xc) < 6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = System.Int32::Parse(0,*(undefined4 *)(iVar28 + 0x24),0);
                  *(undefined4 *)(iStack_30 + 0x20) = uVar15;
                  if (*(uint *)(iVar20 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar15 = *(undefined4 *)puVar1;
                  func_0x00e87108(uVar15);
                  iVar28 = func_0x00e860a0(uVar15,1);
                  if (iVar28 != 0) {
                    if (*(int *)(iVar28 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined2 *)(iVar28 + 0x10) = 0x20;
                    if ((*(int *)(iVar20 + 0x14) != 0) &&
                       (iVar20 = System.String::Split(*(int *)(iVar20 + 0x14),iVar28,0),
                       puVar1 = PTR_DAT_0127c378, iStack_38 = param_2, iVar20 != 0)) {
                      for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar20 + 0xc);
                          uVar24 = uVar24 + 1) {
                        iVar28 = *(int *)(iStack_30 + 0x24);
                        if (*(uint *)(iVar20 + 0xc) <= uVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_2c = System.Single::Parse
                                              (0,*(undefined4 *)(iVar20 + 0x10 + uVar24 * 4),0);
                        uVar15 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_2c);
                        if (iVar28 == 0) goto LAB_000f166a;
                        func_0x00e97d5c(&uStack_28,0x1e,iVar28);
                        (*(code *)*puStack_24)(uStack_28,uVar15);
                      }
                      if (*(int *)(param_1 + 8) != 0) {
                        func_0x00e97d5c(&uStack_28,0x1f);
                        (*(code *)*puStack_24)(uStack_28,param_2,iStack_30);
                        return iStack_30;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000f166a:
  uVar38 = func_0x00e899f0();
  piVar16 = (int *)uVar38;
  uStack_60 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (cRam0141cd3c == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar20 = func_0x00e8e7f8(0x14e);
    *(int *)PTR_DAT_0127db44 = iVar20;
    cRam0141cd3c = '\x01';
  }
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar20 = Instance();
  if (iVar20 == 0) {
    iVar20 = func_0x00e899f0();
  }
  iVar20 = getFont(iVar20,(int)((ulonglong)uVar38 >> 0x20));
  lVar27 = CONCAT44(extraout_s1_14,extraout_s0_32);
  piVar16[0xf] = iVar20;
  piVar16[0x12] = extraout_r3;
  piVar16[0x13] = iStack_3c;
  piVar16[0x14] = iStack_38;
  piVar16[0x15] = iStack_34;
  piVar16[0xe] = extraout_r2;
  piVar16[0x18] = iStack_30;
  uVar15 = extraout_s3_09;
  if (cRam0141cd48 == '\0') {
    uVar15 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar15;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uVar15 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar15;
    uVar15 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar15;
    uVar15 = func_0x00e8f1d0(0x8c);
    lVar27 = CONCAT44(extraout_s1,extraout_s0);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar15;
    uVar15 = extraout_s3;
  }
  puVar1 = PTR_DAT_0127d81c;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  piVar16[0xd] = 0;
  iVar20 = *(int *)puVar1;
  iVar28 = piVar16[0x10];
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c((int)lVar27);
    lVar27 = (ulonglong)extraout_s1_00 << 0x20;
    iVar20 = *(int *)puVar1;
    uVar15 = extraout_s3_00;
  }
  uVar38 = FloatVectorMult(CONCAT44(uVar15,**(undefined4 **)(iVar20 + 0x50)),
                           CONCAT44((int)((ulonglong)lVar27 >> 0x20),piVar16[0x1a]),2,0x20);
  uVar38 = FloatVectorMult(CONCAT44(uStack_60,iVar28),uVar38,2,0x20);
  piVar16[0x10] = (int)uVar38;
  iVar20 = 0;
  if (piVar16[0xf] != 0) {
    iVar20 = piVar16[0xe];
  }
  if (piVar16[0xf] == 0 || iVar20 == 0) {
    return iVar20;
  }
  iVar20 = System.String::get_Length(iVar20,0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar20 < 1) {
    return iVar20;
  }
  iVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar20,0);
  iVar28 = func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(iVar28,0);
  puVar4 = PTR_DAT_0127c63c;
  iVar21 = piVar16[0xe];
  uVar15 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar15);
  iVar6 = func_0x00e860a0(uVar15,1);
  uVar26 = (ulonglong)extraout_s0_00;
  piVar19 = piVar16;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      uVar24 = func_0x00e89944();
      uVar26 = (ulonglong)uVar24;
    }
    *(undefined2 *)(iVar6 + 0x10) = 10;
    if (iVar21 != 0) {
      iVar6 = System.String::Split(iVar21,iVar6,0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar26 = CONCAT44(extraout_s1_01,extraout_s0_01);
      uVar15 = extraout_s3_01;
      if ((char)piVar16[0x16] == '\0') {
        if (iVar6 == 0) goto LAB_000f1012;
        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)(iVar6 + 0xc); uVar24 = uVar24 + 1) {
          if (*(uint *)(iVar6 + 0xc) <= uVar24) {
            func_0x00e89b48();
            uVar25 = func_0x00e89944();
            uVar26 = (ulonglong)uVar25;
          }
          piVar19 = &iStack_a8;
          if (iVar28 == 0) goto LAB_000f1012;
          uVar15 = *(undefined4 *)(iVar6 + 0x10 + uVar24 * 4);
          func_0x00e97d5c(&iStack_a8,0x1e,iVar28);
          uVar15 = (*(code *)*puStack_a4)(iStack_a8,uVar15);
          uVar26 = CONCAT44(extraout_s1_05,uVar15);
          uVar15 = extraout_s3_04;
        }
      }
      else {
        if (iVar6 == 0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),_UNK_000f0740);
        for (piVar18 = (int *)0x0; (int)piVar18 < *(int *)(iVar6 + 0xc);
            piVar18 = (int *)((int)piVar18 + 1)) {
          piVar7 = (int *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(piVar7,0);
          if (*(int **)(iVar6 + 0xc) <= piVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar15 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar15);
          iVar21 = func_0x00e860a0(uVar15,1);
          uVar26 = (ulonglong)extraout_s0_02;
          piVar19 = piVar18;
          if (iVar21 == 0) goto LAB_000f1012;
          if (*(int *)(iVar21 + 0xc) == 0) {
            func_0x00e89b48();
            uVar24 = func_0x00e89944();
            uVar26 = (ulonglong)uVar24;
          }
          *(undefined2 *)(iVar21 + 0x10) = 0x20;
          iVar8 = *(int *)(iVar6 + 0x10 + (int)piVar18 * 4);
          if (iVar8 == 0) goto LAB_000f1012;
          iVar21 = System.String::Split(iVar8,iVar21,0);
          uVar26 = (ulonglong)extraout_s0_03;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uVar24 = func_0x00e97f1c();
            uVar26 = (ulonglong)uVar24;
          }
          if (iVar21 == 0) goto LAB_000f1012;
          iVar17 = iVar21 + 0x10;
          uVar24 = 0;
          uVar38 = 0;
          iVar8 = **(int **)(*(int *)puVar2 + 0x50);
          while ((int)uVar24 < (int)*(uint *)(iVar21 + 0xc)) {
            iVar23 = piVar16[0xf];
            if (*(uint *)(iVar21 + 0xc) <= uVar24) {
              func_0x00e89b48();
              uVar25 = func_0x00e89944();
              uVar26 = (ulonglong)uVar25;
            }
            if (iVar23 == 0) goto LAB_000f1012;
            uVar15 = FrFont::GetTextWidth(iVar23,*(undefined4 *)(iVar17 + uVar24 * 4),piVar16[0x11])
            ;
            uVar29 = FloatVectorMult(CONCAT44(uVar15,uVar15),CONCAT44(extraout_s3_02,piVar16[0x1a]),
                                     2,0x20);
            uVar26 = FloatVectorMult(CONCAT44(extraout_s1_03,piVar16[0x18]),unaff_d11,2,0x20);
            uVar38 = FloatVectorAdd(uVar38,uVar29,2);
            if ((float)uVar38 <= (float)uVar26) {
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar15 = System.String::Concat(0,iVar8,*(undefined4 *)(iVar17 + uVar24 * 4),0);
            }
            else {
              piVar19 = piVar16;
              if (iVar8 == 0) goto LAB_000f1012;
              uVar15 = System.String::Trim(iVar8,0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              iVar8 = System.String::op_Inequality(0,**(undefined4 **)(iVar8 + 0x50),uVar15,0);
              uVar26 = (ulonglong)extraout_s0_04;
              if (iVar8 == 1) {
                if (piVar7 == (int *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&iStack_a8,0x1e,piVar7);
                (*(code *)*puStack_a4)(iStack_a8,uVar15);
              }
              if (*(uint *)(iVar21 + 0xc) <= uVar24) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar15 = *(undefined4 *)(iVar17 + uVar24 * 4);
              uVar38 = uVar29;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = System.String::Concat(0,uVar15,*(undefined4 *)puVar5,0);
            uVar26 = (ulonglong)extraout_s0_05;
            piVar19 = piVar16;
            if (piVar16[0xf] == 0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),piVar16[0x11]);
            uVar15 = FrFont::GetTextWidth(piVar16[0xf],*(undefined4 *)puVar5);
            uVar26 = CONCAT44(extraout_s1_02,piVar16[0x1a]);
            uVar29 = FloatVectorAdd(uVar38,unaff_d9,2);
            uVar24 = uVar24 + 1;
            uVar38 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar26,2,0x20);
            uVar38 = FloatVectorAdd(uVar29,uVar38,2);
          }
          if (iVar8 == 0) goto LAB_000f1012;
          uVar15 = System.String::Trim(iVar8,0);
          iVar21 = *(int *)puVar2;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar2;
          }
          iVar21 = System.String::op_Inequality(0,**(undefined4 **)(iVar21 + 0x50),uVar15,0);
          uVar26 = (ulonglong)extraout_s0_06;
          piVar19 = piVar7;
          if (iVar21 == 1) {
            if (piVar7 == (int *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_a8,0x1e,piVar7);
            (*(code *)*puStack_a4)(iStack_a8,uVar15);
          }
          else if (piVar7 == (int *)0x0) goto LAB_000f1012;
          iVar21 = 0;
          while( true ) {
            func_0x00e97d5c(&iStack_a8,0x17,piVar7);
            iVar8 = (*(code *)*puStack_a4)(iStack_a8);
            uVar26 = CONCAT44(extraout_s1_04,extraout_s0_07);
            if (iVar8 <= iVar21) break;
            func_0x00e97d5c(&iStack_a8,0x15,piVar7);
            uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar21);
            uVar26 = (ulonglong)extraout_s0_08;
            if (iVar28 == 0) goto LAB_000f1012;
            func_0x00e97d5c(&iStack_a8,0x1e,iVar28);
            (*(code *)*puStack_a4)(iStack_a8,uVar15);
            iVar21 = iVar21 + 1;
          }
          uVar15 = extraout_s3_03;
        }
      }
      piVar19 = piVar16;
      if (piVar16[0xf] != 0) {
        uVar38 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(piVar16[0xf] + 0x18)),0,0,0,0x20);
        uVar26 = CONCAT44((int)(uVar26 >> 0x20),piVar16[0x10]);
        if (iVar28 != 0) {
          uVar38 = FloatVectorAdd(uVar38,uVar26,2);
          func_0x00e97d5c(&iStack_a8,0x17,iVar28);
          uVar15 = (*(code *)*puStack_a4)(iStack_a8);
          uVar29 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar38,uVar29,2,0x20);
          piVar16[0x17] = (int)uVar26;
          iVar6 = piVar16[0xf];
          if (iVar6 != 0) {
            uVar15 = ___divsi3(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            pauVar9 = (undefined1 (*) [16])(piVar16 + 4);
            iVar6 = 0;
            while( true ) {
              func_0x00e97d5c(&iStack_a8,0x17,iVar28);
              iVar21 = (*(code *)*puStack_a4)(iStack_a8);
              uVar26 = (ulonglong)extraout_s0_09;
              if (iVar21 <= iVar6) break;
              iVar21 = iVar6 + 1;
              uVar29 = 0;
              uVar30 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_120 = 0;
              uVar30 = FloatVectorMult(uVar38,uVar30,2,0x20);
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x15,iVar28);
                uVar10 = (*(code *)*puStack_a4)(iStack_a8,iVar6);
                iVar8 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                uVar26 = (ulonglong)extraout_s0_10;
                if (iVar8 == 0) goto LAB_000f1012;
                uVar10 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                iVar8 = System.String::get_Length(uVar10,0);
                if (iVar8 <= iStack_120) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar28);
                uVar10 = (*(code *)*puStack_a4)(iStack_a8,iVar6);
                iVar8 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                uVar26 = (ulonglong)extraout_s0_11;
                if (iVar8 == 0) goto LAB_000f1012;
                uVar10 = func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                iVar8 = System.String::get_Chars(uVar10,iStack_120,0);
                uVar26 = (ulonglong)extraout_s0_12;
                if (piVar16[0xf] == 0) goto LAB_000f1012;
                uVar10 = FrFont::getCharWidth(piVar16[0xf],iVar8);
                uVar26 = (ulonglong)extraout_s0_13;
                iVar17 = piVar16[0xf];
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),piVar16[0x1a]);
                if (iVar17 == 0) goto LAB_000f1012;
                iVar22 = *(int *)(iVar17 + 0x14);
                iVar23 = *(int *)(iVar17 + 0x18);
                iVar17 = func_0x00e919f4(*(undefined4 *)puVar4);
                UISpriteX::_ctor();
                iVar8 = ___divmodsi4(iVar8 + -0x20,uVar15,&iStack_11c);
                uVar26 = (ulonglong)extraout_s0_14;
                iVar23 = iVar23 * iVar8;
                iVar22 = iVar22 * iStack_11c;
                unaff_d10 = CONCAT44(iVar23,iVar23);
                if (iVar17 == 0) goto LAB_000f1012;
                *(undefined1 *)(iVar17 + 0x38) = 0;
                *(undefined1 *)(iVar17 + 0x24) = 1;
                uVar11 = UnityEngine.Rect::get_x(pauVar9,0);
                uVar26 = (ulonglong)extraout_s0_15;
                if (piVar16[0xf] == 0) goto LAB_000f1012;
                iVar23 = *(int *)(piVar16[0xf] + 0x14);
                iVar8 = *(int *)puVar1;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar1;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),piVar16[0x1a]);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar8 + 0x50));
                uVar12 = UnityEngine.Rect::get_y(pauVar9,0);
                uVar13 = UnityEngine.Rect::get_height(pauVar9,0);
                uVar26 = CONCAT44(extraout_s1_07,extraout_s0_16);
                if (piVar16[0xf] == 0) goto LAB_000f1012;
                iVar23 = iVar23 / 2;
                uVar33 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(piVar16[0xf] + 0x18)),0,0,0,
                                   0x20);
                uVar31 = FloatVectorAdd(uVar29,CONCAT44(uVar11,uVar11),2);
                uVar34 = CONCAT44(extraout_s3_05,**(undefined4 **)(*(int *)puVar1 + 0x50));
                uVar32 = FloatVectorAdd(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2);
                uVar33 = FloatVectorMult(unaff_d12,uVar33,2,0x20);
                uStack_ec = 0;
                uVar35 = FloatVectorMult(uVar30,uVar34,2,0x20);
                uStack_f0 = 0;
                uVar36 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_07,piVar16[0x1a]),2,0x20);
                uVar34 = FloatVectorMult(unaff_d9,uVar33,2,0x20);
                uVar33 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_07,piVar16[0x1a]),2,0x20);
                uVar35 = FloatVectorMult(uVar36,uVar37,2,0x20);
                uVar34 = FloatVectorAdd(uVar31,uVar34,2);
                uVar32 = FloatVectorSub(uVar32,uVar33,2,0x20);
                uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                uVar33 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                uVar31 = FixedToFP(uVar34,0,0,0,0x20);
                uVar34 = FloatVectorAdd(uVar32,uVar33,2);
                uVar11 = UnityEngine.Vector2::_ctor(&uStack_f0,(int)uVar31,(int)uVar34,0);
                uVar26 = CONCAT44(extraout_s1_08,uVar11);
                *(undefined4 *)(iVar17 + 0x1c) = uStack_f0;
                *(undefined4 *)(iVar17 + 0x20) = uStack_ec;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar8 = piVar16[0xf];
                if (iVar8 == 0) goto LAB_000f1012;
                uVar32 = FixedToFP(CONCAT44(extraout_s3_06,*(undefined4 *)(iVar8 + 0x18)),0,0,0,0x20
                                  );
                uVar31 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar8 + 0x14)),0,0,0,0x20
                                  );
                uVar34 = CONCAT44(extraout_s1_08,**(undefined4 **)(*(int *)puVar1 + 0x50));
                uStack_f4 = 0;
                uVar32 = FloatVectorMult(uVar34,uVar32,2,0x20);
                uStack_f8 = 0;
                uVar34 = FloatVectorMult(uVar31,uVar34,2,0x20);
                uVar34 = FloatVectorMult(uVar34,CONCAT44(extraout_s3_06,piVar16[0x1a]),2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(extraout_s3_06,piVar16[0x1a]),uVar32,2,0x20);
                uVar24 = UnityEngine.Vector2::_ctor(&uStack_f8,(int)uVar34,(int)uVar31,0);
                uVar26 = (ulonglong)uVar24;
                *(undefined4 *)(iVar17 + 0x14) = uStack_f8;
                *(undefined4 *)(iVar17 + 0x18) = uStack_f4;
                *(undefined1 *)(iVar17 + 100) = 1;
                if (*(char *)(iVar17 + 0x6d) != '\0') {
                  *(undefined1 *)(iVar17 + 0x6c) = 1;
                }
                iVar8 = piVar16[0xf];
                if (iVar8 == 0) goto LAB_000f1012;
                uVar34 = FixedToFP(unaff_d10,0,0,0,0x20);
                *(undefined4 *)(iVar17 + 0x30) = *(undefined4 *)(iVar8 + 8);
                uVar32 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                uVar33 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar8 + 0x14)),0,0,0,0x20
                                  );
                uStack_108 = 0;
                uStack_100 = 0;
                uVar31 = FixedToFP(CONCAT44(extraout_s7,*(undefined4 *)(iVar8 + 0x18)),0,0,0,0x20);
                uVar24 = UnityEngine.Rect::_ctor
                                   ((int)uVar31,&uStack_108,(int)uVar32,(int)uVar34,(int)uVar33,
                                    (int)uVar31,0);
                *(undefined4 *)(iVar17 + 0x3c) = (undefined4)uStack_108;
                *(undefined4 *)(iVar17 + 0x40) = uStack_108._4_4_;
                *(undefined4 *)(iVar17 + 0x44) = (undefined4)uStack_100;
                *(undefined4 *)(iVar17 + 0x48) = uStack_100._4_4_;
                *(undefined1 *)(iVar17 + 0x6c) = 1;
                iVar8 = piVar16[0x12];
                iVar23 = piVar16[0x13];
                *(undefined8 *)(iVar17 + 0x58) = *(undefined8 *)(piVar16 + 0x14);
                *(int *)(iVar17 + 0x50) = iVar8;
                *(int *)(iVar17 + 0x54) = iVar23;
                if (*(char *)((int)piVar16 + 0x22) != '\0') {
                  uVar24 = UISpriteX::SetClip(iVar17,piVar16[9],piVar16[10],piVar16[0xb],
                                              piVar16[0xc]);
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar20 == 0) goto LAB_000f1012;
                uVar34 = FloatVectorMult(CONCAT44(uVar10,uVar10),unaff_d11,2,0x20);
                func_0x00e97d5c(&iStack_a8,0x1e,iVar20);
                (*(code *)*puStack_a4)(iStack_a8,iVar17);
                uVar34 = FloatVectorAdd(uVar34,CONCAT44(extraout_s1_06,piVar16[0x11]),2);
                iStack_120 = iStack_120 + 1;
                uVar29 = FloatVectorAdd(uVar29,uVar34,2);
              }
              iVar6 = iVar21;
            }
            iVar6 = piVar16[0x19];
            if (iVar6 == 1 || iVar6 == 3) {
              uVar38 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uRam000f1028);
              iStack_144 = 0;
              iVar6 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x17,iVar28);
                iVar21 = (*(code *)*puStack_a4)(iStack_a8);
                uVar26 = (ulonglong)extraout_s0_23;
                if (iVar21 <= iVar6) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar28);
                uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar6);
                iVar21 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                uVar26 = (ulonglong)extraout_s0_24;
                piVar19 = piVar16;
                if (piVar16[0xf] == 0) goto LAB_000f1012;
                uVar15 = FrFont::GetTextWidth(piVar16[0xf],iVar21,piVar16[0x11]);
                uStack_b8 = *(undefined8 *)*pauVar9;
                uStack_b0 = *(undefined8 *)(piVar16 + 6);
                uVar29 = FloatVectorMult(CONCAT44(uVar15,uVar15),
                                         CONCAT44(extraout_s1_10,piVar16[0x1a]),2,0x20);
                uVar15 = UnityEngine.Rect::get_width(&uStack_b8,0);
                uVar29 = FloatVectorSub(CONCAT44(uVar15,uVar15),uVar29,2,0x20);
                if (piVar16[0x19] == 3) {
                  uStack_c8 = SUB168(*pauVar9,0);
                  uStack_c0 = SUB168(*pauVar9,8);
                  uVar15 = UnityEngine.Rect::get_height(&uStack_c8,0);
                  uVar26 = CONCAT44(extraout_s1_11,extraout_s0_26);
                  if (piVar16[0xf] == 0) goto LAB_000f1012;
                  uVar11 = *(undefined4 *)(piVar16[0xf] + 0x18);
                  iVar8 = *(int *)puVar1;
                  uVar10 = extraout_s3_07;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar26 = (ulonglong)extraout_s1_12 << 0x20;
                    iVar8 = *(int *)puVar1;
                    uVar10 = extraout_s3_08;
                  }
                  uVar30 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar10,**(undefined4 **)(iVar8 + 0x50)),2
                                           ,0x20);
                  uStack_d8 = *(undefined8 *)*pauVar9;
                  uStack_d0 = *(undefined8 *)(piVar16 + 6);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44((int)(uVar26 >> 0x20),piVar16[0x1a]),2,
                                           0x20);
                  uVar10 = UnityEngine.Rect::get_height(&uStack_d8,0);
                  uVar34 = FloatVectorSub(CONCAT44(uVar15,uVar15),uVar30,2,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(uVar10,uVar10),uVar38,2,0x20);
                  uVar30 = FloatVectorAdd(uVar34,uVar30,2);
                  uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                  uVar24 = extraout_s0_27;
                }
                else {
                  uVar30 = 0;
                  uVar24 = extraout_s0_25;
                }
                uVar26 = (ulonglong)uVar24;
                if (iVar21 == 0) goto LAB_000f1012;
                uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                iVar8 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_28;
                  if (iVar17 <= iVar8) break;
                  piVar19 = piVar16;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  iVar23 = iStack_144 + iVar8;
                  piVar18 = (int *)(*(code *)*puStack_a4)(iStack_a8,iVar23);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_29;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_30;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar31 = FloatVectorAdd(uVar29,CONCAT44(piVar19,piVar19),2);
                  uVar34 = FloatVectorSub(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar17 + 0x20)),
                                          uVar30,2,0x20);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_110,(int)uVar31,(int)uVar34,0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_31;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_110;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_10c;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar8 = iVar8 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar6 = iVar6 + 1;
                iStack_144 = iStack_144 + iVar21;
              }
            }
            else if (iVar6 == 2) {
              iStack_130 = 0;
              iVar6 = 0;
              while( true ) {
                func_0x00e97d5c(&iStack_a8,0x17,iVar28);
                iVar21 = (*(code *)*puStack_a4)(iStack_a8);
                uVar26 = (ulonglong)extraout_s0_17;
                if (iVar21 <= iVar6) break;
                func_0x00e97d5c(&iStack_a8,0x15,iVar28);
                uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar6);
                iVar21 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                uVar26 = (ulonglong)extraout_s0_18;
                piVar19 = piVar16;
                if (piVar16[0xf] == 0) goto LAB_000f1012;
                uVar15 = FrFont::GetTextWidth(piVar16[0xf],iVar21,piVar16[0x11]);
                uStack_e8 = *(undefined8 *)*pauVar9;
                uStack_e0 = *(undefined8 *)(piVar16 + 6);
                uVar38 = FloatVectorMult(CONCAT44(uVar15,uVar15),
                                         CONCAT44(extraout_s1_09,piVar16[0x1a]),2,0x20);
                uVar15 = UnityEngine.Rect::get_width(&uStack_e8,0);
                if (iVar21 == 0) goto LAB_000f101e;
                uVar38 = FloatVectorSub(CONCAT44(uVar15,uVar15),uVar38,2,0x20);
                iVar8 = 0;
                while( true ) {
                  iVar17 = System.String::get_Length(iVar21,0);
                  uVar26 = (ulonglong)extraout_s0_19;
                  if (iVar17 <= iVar8) break;
                  piVar19 = piVar16;
                  if (iVar20 == 0) goto LAB_000f1012;
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  iVar23 = iStack_130 + iVar8;
                  piVar18 = (int *)(*(code *)*puStack_a4)(iStack_a8,iVar23);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_20;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  piVar19 = *(int **)(iVar17 + 0x1c);
                  func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                  uVar15 = (*(code *)*puStack_a4)(iStack_a8,iVar23);
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_21;
                  if (iVar17 == 0) goto LAB_000f1012;
                  uVar29 = FloatVectorAdd(uVar38,CONCAT44(piVar19,piVar19),2);
                  iVar17 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UnityEngine.Vector2::_ctor
                            (&uStack_118,(int)uVar29,*(undefined4 *)(iVar17 + 0x20),0);
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar4);
                  uVar26 = (ulonglong)extraout_s0_22;
                  piVar19 = piVar18;
                  if (iVar17 == 0) goto LAB_000f1012;
                  iVar17 = func_0x000ee34c(piVar18,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar17 + 0x1c) = uStack_118;
                  *(undefined4 *)(iVar17 + 0x20) = uStack_114;
                  *(undefined1 *)(iVar17 + 100) = 1;
                  if (*(char *)(iVar17 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar17 + 0x6c) = 1;
                  }
                  iVar8 = iVar8 + 1;
                }
                iVar21 = System.String::get_Length(iVar21,0);
                iVar6 = iVar6 + 1;
                iStack_130 = iStack_130 + iVar21;
              }
            }
            piVar19 = piVar16;
            if (iVar20 != 0) {
              func_0x00e97d5c(&iStack_a8,0x17,iVar20);
              uVar15 = (*(code *)*puStack_a4)(iStack_a8);
              uVar10 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar10);
              iVar28 = func_0x00e860a0(uVar10,uVar15);
              piVar16[0xd] = iVar28;
              puVar1 = PTR_DAT_0127d8b0;
              iVar28 = 4;
              do {
                func_0x00e97d5c(&iStack_a8,0x17,iVar20);
                iVar6 = (*(code *)*puStack_a4)(iStack_a8);
                uVar24 = iVar28 - 4;
                if (iVar6 <= (int)uVar24) {
                  return iVar6;
                }
                piVar19 = (int *)piVar16[0xd];
                puVar14 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                UISpriteSet::_ctor();
                if (piVar19 == (int *)0x0) {
LAB_000f0ff8:
                  iVar20 = func_0x00e899f0();
                  return iVar20;
                }
                if ((uint)piVar19[3] <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar14 != (undefined4 *)0x0) &&
                   (iVar6 = func_0x00e87760(*(undefined4 *)(*piVar19 + 0x18),*puVar14), iVar6 == 0))
                goto LAB_000f1016;
                piVar19[iVar28] = (int)puVar14;
                iVar6 = piVar16[0xd];
                if (iVar6 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar6 + 0xc) <= uVar24) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar6 = *(int *)(iVar6 + iVar28 * 4);
                if (iVar6 == 0) goto LAB_000f0ff8;
                iVar6 = *(int *)(iVar6 + 8);
                func_0x00e97d5c(&iStack_a8,0x15,iVar20);
                uVar15 = (*(code *)*puStack_a4)(iStack_a8,uVar24);
                if (iVar6 == 0) goto LAB_000f0ff8;
                uVar15 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                func_0x00e97d5c(&iStack_a8,0x1e,iVar6);
                (*(code *)*puStack_a4)(iStack_a8,uVar15);
                iVar28 = iVar28 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0((int)uVar26);
  piVar16 = piVar19;
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return *piVar16;
}



// void mgrFont___ctor (mgrFont_o* __this, const MethodInfo* method);
// RVA 0xee0d4

void mgrFont::_ctor(void)

{
  return;
}



// void mgrFont___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xee0dc

void mgrFont::_cctor(void)

{
  return;
}



