// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Configure___ctor (Configure_o* __this, const MethodInfo* method);
// RVA 0xe2d48

int Configure::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ccc8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141ccc8 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// bool Configure__Load (Configure_o* __this, System_String_o* data, const MethodInfo* method);
// RVA 0xe2da0

int Configure::Load(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  uint uVar31;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 extraout_r3_02;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r11;
  undefined8 uVar32;
  undefined8 uVar33;
  int iStack_158;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  int *****pppppiStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int ****ppppiStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int ***pppiStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int *piStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int *piStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  uStack_44 = param_1;
  if (cRam0141cccc == '\0') {
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19a);
    cRam0141cccc = '\x01';
    *(undefined4 *)PTR_DAT_0127d904 = uVar16;
  }
  piVar20 = (int *)PTR_DAT_0127c98c;
  puStack_4c = (undefined4 *)PTR_DAT_0127c98c;
  piVar17 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(piVar17,0);
  iStack_38 = func_0x00e919f4(*piVar20);
  System.Collections.ArrayList::_ctor(iStack_38,0);
  iStack_3c = func_0x00e919f4(*piVar20);
  System.Collections.ArrayList::_ctor(iStack_3c,0);
  if (param_2 != (int *)0x0) {
    piStack_48 = piVar17;
    unaff_r11 = (int *)System.String::get_Length(param_2,0);
    piStack_2c = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (0 < (int)unaff_r11) {
      piVar17 = (int *)0x0;
      piStack_30 = (int *)**(int **)(*piStack_2c + 0x50);
      do {
        iVar19 = System.String::get_Chars(param_2,piVar17,0);
        if (iVar19 == 0xd) {
LAB_000e7012:
          piVar17 = (int *)((int)piVar17 + 1);
        }
        else {
          unaff_r6 = (int *)0x0;
          iVar19 = System.String::get_Chars(param_2,piVar17,0);
          if (iVar19 == 10) goto LAB_000e7012;
          do {
            piVar20 = unaff_r6;
            unaff_r8 = (int *)((int)piVar17 + (int)piVar20);
            unaff_r6 = (int *)((int)unaff_r8 + 1);
            if (((int)unaff_r11 <= (int)unaff_r6) ||
               (iVar19 = System.String::get_Chars(param_2,unaff_r6,0), iVar19 == 0xd)) break;
            iVar19 = System.String::get_Chars(param_2,unaff_r6,0);
            unaff_r6 = (int *)((int)piVar20 + 1);
          } while (iVar19 != 10);
          piVar17 = (int *)System.String::Substring
                                     (param_2,piVar17,(undefined *)((int)piVar20 + 1),0);
          if (((*(byte *)(*piStack_2c + 0xad) & 1) != 0) && (*(int *)(*piStack_2c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (piVar17 == (int *)0x0) goto LAB_000e74a2;
          piVar20 = (int *)**(undefined4 **)(*piStack_2c + 0x50);
          unaff_r6 = (int *)System.String::IndexOf(piVar17,0x23,0);
          if (unaff_r6 != (int *)0xffffffff) {
            piVar20 = (int *)System.String::Substring(piVar17,(undefined *)((int)unaff_r6 + 1),0);
            piVar17 = (int *)System.String::Substring(piVar17,0,unaff_r6,0);
            if (piVar17 == (int *)0x0) goto LAB_000e74a2;
          }
          piVar21 = piStack_48;
          piStack_34 = piVar20;
          piVar18 = (int *)System.String::Trim(piVar17,0);
          piVar20 = piVar18;
          unaff_r6 = piVar21;
          if (piVar18 == (int *)0x0) goto LAB_000e74a2;
          piVar17 = (int *)((int)unaff_r8 + 2);
          iVar19 = System.String::get_Length(piVar18,0);
          piVar20 = piStack_34;
          if (iVar19 < 1) {
            if (piStack_34 == (int *)0x0) goto LAB_000e74a2;
            piStack_48 = piVar21;
            iVar19 = System.String::get_Length(piStack_34,0);
            if (0 < iVar19) {
              piStack_30 = piVar20;
            }
          }
          else {
            piVar20 = piVar18;
            if (piVar21 == (int *)0x0) goto LAB_000e74a2;
            func_0x00e97d5c(&iStack_28,0x1e,piVar21);
            (*(code *)*puStack_24)(iStack_28,piVar18);
            unaff_r8 = piVar21;
            if (piStack_30 == (int *)0x0) goto LAB_000e74a2;
            unaff_r6 = (int *)System.String::Trim(piStack_30,0);
            piVar20 = piStack_34;
            if (iStack_38 == 0) goto LAB_000e74a2;
            func_0x00e97d5c(&iStack_28,0x1e);
            (*(code *)*puStack_24)(iStack_28,unaff_r6);
            if (piVar20 == (int *)0x0) goto LAB_000e74a2;
            unaff_r6 = (int *)System.String::Trim(piVar20,0);
            if (iStack_3c == 0) goto LAB_000e74a2;
            func_0x00e97d5c(&iStack_28,0x1e);
            (*(code *)*puStack_24)(iStack_28,unaff_r6);
            iVar19 = *piStack_2c;
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar19 = *piStack_2c;
            }
            piStack_30 = (int *)**(int **)(iVar19 + 0x50);
            piVar20 = piVar21;
            piStack_48 = piVar21;
          }
        }
      } while ((int)piVar17 < (int)unaff_r11);
    }
    if (((*(byte *)(*piStack_2c + 0xad) & 1) != 0) && (*(int *)(*piStack_2c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r8 = piStack_48;
    if (piStack_48 != (int *)0x0) {
      param_2 = (int *)0x0;
      piStack_34 = (int *)**(undefined4 **)(*piStack_2c + 0x50);
      puStack_40 = (undefined4 *)PTR_DAT_0127d904;
      do {
        func_0x00e97d5c(&iStack_28,0x17,unaff_r8);
        iVar19 = (*(code *)*puStack_24)(iStack_28);
        if (iVar19 <= (int)param_2) {
          return 1;
        }
        func_0x00e97d5c(&iStack_28,0x15,unaff_r8);
        piVar20 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
        unaff_r6 = &iStack_28;
        if (piVar20 == (int *)0x0) break;
        if (*piVar20 != *piStack_2c) break;
        iVar19 = System.String::get_Length(piVar20,0);
        if ((iVar19 < 3) || (iVar19 = System.String::get_Chars(piVar20,0,0), iVar19 != 0x5b)) {
LAB_000e7136:
          piStack_30 = param_2;
          unaff_r6 = (int *)System.String::IndexOf(piVar20,0x3d,0);
          unaff_r11 = &iStack_28;
          if (unaff_r6 == (int *)0xffffffff) {
            param_2 = piStack_30;
          }
          else {
            iVar19 = System.String::Substring(piVar20,0,unaff_r6,0);
            piVar20 = (int *)System.String::Substring(piVar20,(undefined *)((int)unaff_r6 + 1),0);
            piVar17 = (int *)0x0;
            param_2 = unaff_r8;
            if (iVar19 == 0) break;
            piVar21 = (int *)System.String::Trim(iVar19,0);
            piVar17 = piVar21;
            if (piVar20 == (int *)0x0) break;
            piVar20 = (int *)System.String::Trim(piVar20,0);
            if (((*(byte *)(*piStack_2c + 0xad) & 1) != 0) && (*(int *)(*piStack_2c + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar19 = System.String::op_Equality(0,piVar20,*puStack_40,0);
            if (iVar19 == 1) {
              piStack_50 = piVar21;
              unaff_r11 = (int *)func_0x00e919f4(*puStack_4c);
              System.Collections.ArrayList::_ctor(unaff_r11,0);
              piVar20 = piStack_30;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                func_0x00e97d5c(&iStack_28,0x17,unaff_r8);
                iVar19 = (*(code *)*puStack_24)(iStack_28);
                if (iVar19 <= (int)piVar20) break;
                func_0x00e97d5c(&iStack_28,0x15,unaff_r8);
                piVar21 = (int *)(*(code *)*puStack_24)(iStack_28,piVar20);
                piVar17 = piVar21;
                unaff_r6 = &iStack_28;
                if (piVar21 == (int *)0x0) goto LAB_000e74a2;
                if (*piVar21 != *piStack_2c) goto LAB_000e74a2;
                iVar19 = System.String::get_Chars(piVar21,0,0);
                if (iVar19 == 0x29) break;
                iVar19 = System.String::get_Length(piVar21,0);
                if (iVar19 < 3) {
                  return 0;
                }
                iVar19 = System.String::get_Chars(piVar21,0,0);
                if (iVar19 != 0x28) {
                  return 0;
                }
                param_2 = (int *)0x0;
                iVar19 = System.String::get_Length(piVar21,0);
                iVar19 = System.String::get_Chars(piVar21,iVar19 + -1,0);
                if (iVar19 != 0x29) {
                  return 0;
                }
                iVar19 = System.String::get_Length(piVar21,0);
                piVar21 = (int *)System.String::Substring(piVar21,1,iVar19 + -2,0);
                piVar17 = piVar21;
                if (unaff_r11 == (int *)0x0) goto LAB_000e74a2;
                func_0x00e97d5c(&iStack_28,0x1e,unaff_r11);
                (*(code *)*puStack_24)(iStack_28,piVar21);
              }
              piVar17 = piVar21;
              unaff_r6 = &iStack_28;
              if (iStack_38 == 0) break;
              func_0x00e97d5c(&iStack_28,0x15);
              piVar17 = piStack_30;
              param_2 = (int *)(*(code *)*puStack_24)(iStack_28,piStack_30);
              if (iStack_3c == 0) break;
              func_0x00e97d5c(&iStack_28,0x15);
              piStack_58 = (int *)(*(code *)*puStack_24)(iStack_28,piVar17);
              if (param_2 == (int *)0x0) {
                param_2 = (int *)0x0;
              }
              else if (*param_2 != *piStack_2c) {
                param_2 = (int *)0x0;
              }
              if (piStack_58 == (int *)0x0) {
                piStack_58 = (int *)0x0;
              }
              else if (*piStack_58 != *piStack_2c) {
                piStack_58 = (int *)0x0;
              }
              piStack_5c = param_2;
              AddValueArray2(uStack_44,piStack_34,piStack_50,unaff_r11);
              param_2 = piVar20;
            }
            else {
              unaff_r6 = &iStack_28;
              if (piVar20 == (int *)0x0) break;
              iVar19 = System.String::get_Length(piVar20,0);
              param_2 = piStack_30;
              unaff_r11 = piVar21;
              if ((2 < iVar19) && (iVar19 = System.String::get_Chars(piVar20,0,0), iVar19 == 0x28))
              {
                iVar19 = System.String::get_Length(piVar20,0);
                iVar19 = System.String::get_Chars(piVar20,iVar19 + -1,0);
                if (iVar19 == 0x29) {
                  iVar19 = System.String::get_Length(piVar20,0);
                  piVar20 = (int *)System.String::Substring(piVar20,1,iVar19 + -2,0);
                  if (iStack_38 != 0) {
                    func_0x00e97d5c(&iStack_28,0x15);
                    piVar17 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
                    if (iStack_3c != 0) {
                      func_0x00e97d5c(&iStack_28,0x15);
                      piStack_58 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
                      if (piVar17 == (int *)0x0) {
                        piVar17 = (int *)0x0;
                      }
                      else if (*piVar17 != *piStack_2c) {
                        piVar17 = (int *)0x0;
                      }
                      if (piStack_58 == (int *)0x0) {
                        piStack_58 = (int *)0x0;
                      }
                      else if (*piStack_58 != *piStack_2c) {
                        piStack_58 = (int *)0x0;
                      }
                      piStack_5c = piVar17;
                      AddValueArray(uStack_44,piStack_34,piVar21,piVar20);
                      goto LAB_000e705c;
                    }
                  }
                  break;
                }
              }
              if (iStack_38 == 0) break;
              func_0x00e97d5c(&iStack_28,0x15);
              piVar17 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
              if (iStack_3c == 0) break;
              func_0x00e97d5c(&iStack_28,0x15);
              piStack_58 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
              if (piVar17 == (int *)0x0) {
                piVar17 = (int *)0x0;
              }
              else if (*piVar17 != *piStack_2c) {
                piVar17 = (int *)0x0;
              }
              if (piStack_58 == (int *)0x0) {
                piStack_58 = (int *)0x0;
              }
              else if (*piStack_58 != *piStack_2c) {
                piStack_58 = (int *)0x0;
              }
              piStack_5c = piVar17;
              AddValueSingle(uStack_44,piStack_34,piVar21,piVar20);
            }
          }
        }
        else {
          iVar19 = System.String::get_Length(piVar20,0);
          iVar19 = System.String::get_Chars(piVar20,iVar19 + -1,0);
          if (iVar19 != 0x5d) goto LAB_000e7136;
          iVar19 = System.String::get_Length(piVar20,0);
          piStack_34 = (int *)System.String::Substring(piVar20,1,iVar19 + -2,0);
          if (iStack_38 == 0) break;
          func_0x00e97d5c(&iStack_28,0x15);
          piVar20 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
          if (iStack_3c == 0) break;
          func_0x00e97d5c(&iStack_28,0x15);
          piVar21 = (int *)(*(code *)*puStack_24)(iStack_28,param_2);
          if (piVar20 == (int *)0x0) {
            piVar20 = (int *)0x0;
          }
          else if (*piVar20 != *piStack_2c) {
            piVar20 = (int *)0x0;
          }
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x0;
          }
          else if (*piVar21 != *piStack_2c) {
            piVar21 = (int *)0x0;
          }
          AddSection(uStack_44,piStack_34,piVar20,piVar21);
        }
LAB_000e705c:
        param_2 = (int *)((int)param_2 + 1);
      } while( true );
    }
  }
LAB_000e74a2:
  uVar32 = func_0x00e899f0();
  uVar16 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iVar19 = (int)uVar32;
  uStack_60 = 0xe74a7;
  piStack_78 = unaff_r8;
  piStack_74 = param_2;
  piStack_70 = piVar20;
  piStack_6c = piVar17;
  piStack_68 = unaff_r6;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cce8 == '\0') {
    uVar22 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar22;
    cRam0141cce8 = '\x01';
  }
  iVar23 = GetSection(iVar19,uVar16);
  if (iVar23 == 0) {
    iVar24 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d820);
    Configure.Section::_ctor();
    iVar23 = extraout_r2_00;
    if (iVar24 != 0) {
      *(undefined4 *)(iVar24 + 8) = uVar16;
      *(undefined4 *)(iVar24 + 0xc) = extraout_r2;
      *(undefined4 *)(iVar24 + 0x10) = extraout_r3;
      iVar23 = *(int *)(iVar19 + 8);
    }
    if (iVar24 == 0 || iVar23 == 0) {
      uVar33 = func_0x00e899f0();
      puVar30 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
      uStack_84 = 0xe753f;
      uVar22 = 0x141ccf4;
      iStack_b0 = extraout_r3_00;
      piStack_98 = unaff_r11;
      iStack_8c = iVar24;
      ppiStack_88 = &piStack_64;
      if (cRam0141ccf4 == '\0') {
        uStack_94 = uVar16;
        iStack_90 = iVar19;
        uVar16 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
        uVar16 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar16;
        uVar16 = func_0x00e8e7f8(1);
        uVar32 = CONCAT44(uStack_94,iStack_90);
        cRam0141ccf4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar16;
      }
      uStack_94 = (undefined4)((ulonglong)uVar32 >> 0x20);
      iStack_90 = (int)uVar32;
      iVar19 = GetSection((int)uVar33,puVar30);
      if ((iVar19 == 0) || (iVar23 = GetValue((int)uVar33,puVar30,extraout_r2_01), iVar23 != 0)) {
        return 0;
      }
      iVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      iStack_bc = iVar23;
      Configure.Value::_ctor();
      if (iVar23 != 0) {
        *(int *)(iVar23 + 8) = extraout_r2_01;
        *(undefined4 *)(iVar23 + 0xc) = 2;
        *(undefined4 *)(iVar23 + 0x1c) = uStack_80;
        *(undefined4 **)(iVar23 + 0x20) = puStack_7c;
        iStack_c0 = iVar19;
      }
      iVar26 = extraout_r2_01;
      iVar24 = extraout_r3_00;
      if (iVar23 != 0 && extraout_r3_00 != 0) {
        iVar19 = 0;
        puVar30 = &uStack_a8;
        puStack_b4 = (undefined4 *)PTR_DAT_0127c98c;
        piStack_b8 = (int *)PTR_DAT_0127c380;
        while( true ) {
          func_0x00e97d5c(puVar30,0x17,iVar24);
          iVar25 = (*(code *)*puStack_a4)(uStack_a8);
          if (iVar25 <= iVar19) break;
          iVar26 = func_0x00e919f4(*puStack_b4);
          System.Collections.ArrayList::_ctor(iVar26,0);
          func_0x00e97d5c(puVar30,0x15,iVar24);
          iStack_ac = iVar19;
          piVar20 = (int *)(*(code *)*puStack_a4)(uStack_a8,iVar19);
          if ((piVar20 == (int *)0x0) || (*piVar20 != *piStack_b8)) goto LAB_000e7750;
          iVar24 = System.String::Replace(piVar20,9,0x20,0);
          while( true ) {
            if (iVar24 == 0) goto LAB_000e7754;
            iVar19 = System.String::Trim(iVar24,0);
            if (iVar19 == 0) goto LAB_000e7750;
            iVar23 = System.String::IndexOf(iVar19,0x20,0);
            if (iVar23 == -1) break;
            uVar22 = System.String::Substring(iVar19,0,iVar23,0);
            iVar24 = System.String::Substring(iVar19,iVar23 + 1,0);
            if (iVar26 == 0) goto LAB_000e7750;
            func_0x00e97d5c(puVar30,0x1e,iVar26);
            (*(code *)*puStack_a4)(uStack_a8,uVar22);
          }
          iVar19 = System.String::Trim(iVar19,0);
          if (iVar19 == 0) goto LAB_000e7750;
          iVar25 = System.String::get_Length(iVar19,0);
          iVar24 = iStack_b0;
          iVar23 = iStack_bc;
          if (0 < iVar25) {
            if (iVar26 == 0) goto LAB_000e7750;
            func_0x00e97d5c(puVar30,0x1e,iVar26);
            (*(code *)*puStack_a4)(uStack_a8,iVar19);
          }
          if (*(int *)(iVar23 + 0x18) == 0) goto LAB_000e7750;
          func_0x00e97d5c(puVar30,0x1e);
          (*(code *)*puStack_a4)(uStack_a8,iVar26);
          iVar19 = iStack_ac + 1;
        }
        if (*(int *)(iStack_c0 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_a8,0x1e);
          (*(code *)*puStack_a4)(uStack_a8,iVar23);
          return 1;
        }
      }
LAB_000e7750:
      func_0x00e899f0();
LAB_000e7754:
      uVar32 = func_0x00e899f0();
      uVar16 = (undefined4)((ulonglong)uVar32 >> 0x20);
      uStack_c4 = 0xe7759;
      iStack_e0 = iVar24;
      puStack_dc = puVar30;
      uStack_d8 = uVar22;
      iStack_d4 = iVar26;
      iStack_d0 = iVar19;
      iStack_cc = iVar23;
      pppiStack_c8 = &ppiStack_88;
      if (cRam0141ccf0 == '\0') {
        uVar22 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar22;
        cRam0141ccf0 = '\x01';
      }
      iVar19 = GetSection((int)uVar32,uVar16);
      if ((iVar19 == 0) || (iVar23 = GetValue((int)uVar32,uVar16,extraout_r2_02), iVar23 != 0)) {
        return 0;
      }
      iVar23 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      Configure.Value::_ctor();
      if (iVar23 != 0) {
        *(undefined4 *)(iVar23 + 8) = extraout_r2_02;
        *(undefined4 *)(iVar23 + 0xc) = 1;
        *(int *)(iVar23 + 0x1c) = iStack_c0;
        *(int *)(iVar23 + 0x20) = iStack_bc;
        iStack_ec = iVar19;
      }
      puVar30 = extraout_r3_01;
      if (iVar23 != 0 && extraout_r3_01 != (undefined4 *)0x0) {
        iVar19 = System.String::Replace(extraout_r3_01,9,0x20,0);
        if (iVar19 != 0) {
          puVar30 = &uStack_e8;
          do {
            iVar24 = System.String::Trim(iVar19,0);
            iVar19 = 0;
            if (iVar24 == 0) goto LAB_000e78ac;
            iVar19 = System.String::IndexOf(iVar24,0x20,0);
            uVar32 = CONCAT44(iVar19,(int)uVar32);
            if (iVar19 == -1) goto LAB_000e785a;
            uVar16 = System.String::Substring(iVar24,0,iVar19,0);
            uVar32 = CONCAT44(iVar19,uVar16);
            iVar19 = System.String::Substring(iVar24,iVar19 + 1,0);
            if (*(int *)(iVar23 + 0x14) == 0) goto LAB_000e78ac;
            func_0x00e97d5c(puVar30,0x1e);
            (*(code *)*puStack_e4)(uStack_e8,uVar16);
          } while (iVar19 != 0);
        }
        iVar24 = 0;
        func_0x00e899f0();
LAB_000e785a:
        iVar19 = System.String::Trim(iVar24,0);
        if (iVar19 != 0) {
          iVar24 = System.String::get_Length(iVar19,0);
          if (0 < iVar24) {
            if (*(int *)(iVar23 + 0x14) == 0) goto LAB_000e78ac;
            func_0x00e97d5c(&uStack_e8,0x1e);
            (*(code *)*puStack_e4)(uStack_e8,iVar19);
          }
          if (*(int *)(iStack_ec + 0x14) != 0) {
            func_0x00e97d5c(&uStack_e8,0x1e);
            (*(code *)*puStack_e4)(uStack_e8,iVar23);
            return 1;
          }
        }
      }
LAB_000e78ac:
      uVar33 = func_0x00e899f0();
      uVar22 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar16 = (undefined4)uVar33;
      uStack_f0 = 0xe78b1;
      puStack_104 = puVar30;
      iStack_100 = iVar19;
      ppppiStack_f4 = &pppiStack_c8;
      if (cRam0141ccec == '\0') {
        uStack_fc = (int)((ulonglong)uVar32 >> 0x20);
        uStack_f8 = (int)uVar32;
        uVar27 = func_0x00e8e7f8(0x13e);
        uVar32 = CONCAT44(uStack_fc,uStack_f8);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar27;
        cRam0141ccec = '\x01';
      }
      uStack_fc = (undefined4)((ulonglong)uVar32 >> 0x20);
      uStack_f8 = (undefined4)uVar32;
      iVar19 = GetSection(uVar16,uVar22);
      if ((iVar19 == 0) || (iVar24 = GetValue(uVar16,uVar22,extraout_r2_03), iVar24 != 0)) {
        iVar19 = 0;
      }
      else {
        iVar26 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
        Configure.Value::_ctor();
        iVar24 = extraout_r2_04;
        if (iVar26 != 0) {
          *(int *)(iVar26 + 8) = extraout_r2_03;
          *(undefined4 *)(iVar26 + 0xc) = 0;
          *(undefined4 *)(iVar26 + 0x10) = extraout_r3_02;
          *(int *)(iVar26 + 0x1c) = iStack_ec;
          *(undefined4 *)(iVar26 + 0x20) = uStack_e8;
          iVar24 = *(int *)(iVar19 + 0x14);
        }
        if (iVar26 == 0 || iVar24 == 0) {
          iVar24 = func_0x00e899f0();
          uStack_114 = 0xe7965;
          iStack_128 = iVar23;
          iStack_124 = iVar26;
          uStack_120 = uVar16;
          iStack_11c = iVar19;
          pppppiStack_118 = &ppppiStack_f4;
          if (cRam0141ccd0 == '\0') {
            uVar16 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar16;
            uVar16 = func_0x00e8e7f8(0x13d);
            *(undefined4 *)PTR_DAT_0127d820 = uVar16;
            uVar16 = func_0x00e8e7f8(0x13e);
            *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
            uVar16 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar16;
            uVar16 = func_0x00e8f1d0(0x19b);
            *(undefined4 *)PTR_DAT_0127d908 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19c);
            *(undefined4 *)PTR_DAT_0127d90c = uVar16;
            uVar16 = func_0x00e8f1d0(0x19d);
            *(undefined4 *)PTR_DAT_0127d910 = uVar16;
            uVar16 = func_0x00e8f1d0(0x84);
            *(undefined4 *)PTR_DAT_0127c910 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19e);
            *(undefined4 *)PTR_DAT_0127d914 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19f);
            *(undefined4 *)PTR_DAT_0127d918 = uVar16;
            uVar16 = func_0x00e8f1d0(0x8c);
            *(undefined4 *)PTR_DAT_0127c930 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a0);
            *(undefined4 *)PTR_DAT_0127d91c = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a1);
            *(undefined4 *)PTR_DAT_0127d920 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a2);
            *(undefined4 *)PTR_DAT_0127d924 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a3);
            cRam0141ccd0 = '\x01';
            *(undefined4 *)PTR_DAT_0127d928 = uVar16;
          }
          puVar1 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar15 = PTR_DAT_0127d928;
          puVar14 = PTR_DAT_0127d924;
          puVar13 = PTR_DAT_0127d920;
          puVar12 = PTR_DAT_0127d91c;
          puVar11 = PTR_DAT_0127d918;
          puVar10 = PTR_DAT_0127d914;
          puVar9 = PTR_DAT_0127d910;
          puVar8 = PTR_DAT_0127d90c;
          puVar7 = PTR_DAT_0127d908;
          puVar6 = PTR_DAT_0127d8e0;
          puVar5 = PTR_DAT_0127d820;
          puVar4 = PTR_DAT_0127c98c;
          puVar3 = PTR_DAT_0127c930;
          puVar2 = PTR_DAT_0127c910;
          iVar19 = extraout_r2_03;
          if (*(int *)(iVar24 + 8) != 0) {
            iVar23 = 0;
            iVar19 = **(int **)(*(int *)puVar1 + 0x50);
            while( true ) {
              func_0x00e97d5c(&uStack_138,0x17);
              iVar26 = (*(code *)*puStack_134)(uStack_138);
              if (iVar26 <= iVar23) {
                return iVar19;
              }
              if (*(int *)(iVar24 + 8) == 0) break;
              func_0x00e97d5c(&uStack_138,0x15);
              piVar20 = (int *)(*(code *)*puStack_134)(uStack_138,iVar23);
              if (piVar20 == (int *)0x0) break;
              iVar26 = *(int *)puVar5;
              if (((uint)*(byte *)(*piVar20 + 0xa8) < (uint)*(byte *)(iVar26 + 0xa8)) ||
                 (*(int *)(*(int *)(*piVar20 + 0x58) + (uint)*(byte *)(iVar26 + 0xa8) * 4 + -4) !=
                  iVar26)) break;
              if (piVar20 != (int *)0x0) {
                iVar26 = piVar20[3];
              }
              if (piVar20 == (int *)0x0 || iVar26 == 0) break;
              iVar26 = System.String::get_Length(iVar26,0);
              if (0 < iVar26) {
                iVar26 = piVar20[3];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar26,0);
                iVar19 = System.String::Concat(0,iVar19,uVar16,0);
              }
              iVar26 = piVar20[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = System.String::Format(0,*(undefined4 *)puVar8,iVar26,0);
              uVar16 = System.String::Concat(0,iVar19,uVar16,0);
              if (piVar20[4] == 0) break;
              iVar26 = System.String::get_Length(piVar20[4],0);
              if (1 < iVar26) {
                iVar26 = piVar20[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar22 = System.String::Format(0,*(undefined4 *)puVar9,iVar26,0);
                uVar16 = System.String::Concat(0,uVar16,uVar22,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iStack_158 = 0;
              uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
              while( true ) {
                if (piVar20[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_138,0x17);
                iVar26 = (*(code *)*puStack_134)(uStack_138);
                if (iVar26 <= iStack_158) break;
                if (piVar20[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_138,0x15);
                piVar17 = (int *)(*(code *)*puStack_134)(uStack_138,iStack_158);
                if (piVar17 == (int *)0x0) goto LAB_000e8268;
                iVar26 = *(int *)puVar6;
                if (((uint)*(byte *)(*piVar17 + 0xa8) < (uint)*(byte *)(iVar26 + 0xa8)) ||
                   (*(int *)(*(int *)(*piVar17 + 0x58) + (uint)*(byte *)(iVar26 + 0xa8) * 4 + -4) !=
                    iVar26)) goto LAB_000e8268;
                if (piVar17 != (int *)0x0) {
                  iVar26 = piVar17[7];
                }
                if (piVar17 == (int *)0x0 || iVar26 == 0) goto LAB_000e8268;
                iVar26 = System.String::get_Length(iVar26,0);
                if (0 < iVar26) {
                  iVar26 = piVar17[7];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar22 = System.String::Format(0,*(undefined4 *)puVar7,iVar26,0);
                  uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                }
                iVar26 = piVar17[3];
                if (iVar26 == 2) {
                  iVar26 = piVar17[2];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar22 = System.String::Format(0,*(undefined4 *)puVar11,iVar26,0);
                  uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                  if (piVar17[8] == 0) goto LAB_000e8268;
                  iVar26 = System.String::get_Length(piVar17[8],0);
                  if (1 < iVar26) {
                    iVar26 = piVar17[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar22 = System.String::Format(0,*(undefined4 *)puVar9,iVar26,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar26 = 0;
                  uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
                  while( true ) {
                    if (piVar17[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_138,0x17);
                    iVar25 = (*(code *)*puStack_134)(uStack_138);
                    iVar28 = *(int *)puVar1;
                    if (iVar25 <= iVar26) break;
                    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar13,0);
                    if (piVar17[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_138,0x15);
                    piVar21 = (int *)(*(code *)*puStack_134)(uStack_138,iVar26);
                    if (piVar21 == (int *)0x0) goto LAB_000e8268;
                    uVar31 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    if (((*(byte *)(*piVar21 + 0xa8) < uVar31) ||
                        (*(int *)(*(int *)(*piVar21 + 0x58) + uVar31 * 4 + -4) != *(int *)puVar4))
                       || (piVar21 == (int *)0x0)) goto LAB_000e8268;
                    iVar25 = 0;
                    while( true ) {
                      func_0x00e97d5c(&uStack_138,0x17,piVar21);
                      iVar28 = (*(code *)*puStack_134)(uStack_138);
                      if (iVar28 <= iVar25) break;
                      func_0x00e97d5c(&uStack_138,0x17,piVar21);
                      iVar28 = (*(code *)*puStack_134)(uStack_138);
                      func_0x00e97d5c(&uStack_138,0x15,piVar21);
                      iVar19 = (*(code *)*puStack_134)(uStack_138,iVar25);
                      iVar29 = *(int *)puVar1;
                      if (iVar25 == iVar28 + -1) {
                        if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar29 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,iVar19,0);
                      }
                      else {
                        if (((*(ushort *)(iVar29 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar29 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,iVar19,0);
                        uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                      }
                      iVar25 = iVar25 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar14,0);
                    iVar26 = iVar26 + 1;
                  }
                  if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) && (*(int *)(iVar28 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  puVar30 = (undefined4 *)puVar14;
LAB_000e821e:
                  uVar16 = System.String::Concat(0,uVar16,*puVar30,0);
                }
                else {
                  if (iVar26 == 1) {
                    iVar26 = piVar17[2];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar19 = 0;
                    uVar22 = System.String::Format(0,*(undefined4 *)puVar11,iVar26,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                    while( true ) {
                      if (piVar17[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x17);
                      iVar26 = (*(code *)*puStack_134)(uStack_138);
                      if (iVar26 <= iVar19) break;
                      if (piVar17[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x17);
                      iVar26 = (*(code *)*puStack_134)(uStack_138);
                      if (piVar17[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_138,0x15);
                      uVar22 = (*(code *)*puStack_134)(uStack_138,iVar19);
                      iVar25 = *(int *)puVar1;
                      if (iVar19 == iVar26 + -1) {
                        if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar25 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                      }
                      else {
                        if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar25 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                        uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                      }
                      iVar19 = iVar19 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar22 = *(undefined4 *)puVar12;
LAB_000e8198:
                    uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                    if (piVar17[8] != 0) {
                      iVar26 = System.String::get_Length(piVar17[8],0);
                      if (1 < iVar26) {
                        iVar26 = piVar17[8];
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar22 = System.String::Format(0,*(undefined4 *)puVar9,iVar26,0);
                        uVar16 = System.String::Concat(0,uVar16,uVar22,0);
                      }
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      puVar30 = (undefined4 *)puVar2;
                      goto LAB_000e821e;
                    }
                    goto LAB_000e8268;
                  }
                  if (iVar26 == 0) {
                    iVar26 = piVar17[2];
                    iVar25 = piVar17[4];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar22 = System.String::Format(0,*(undefined4 *)puVar10,iVar26,iVar25,0);
                    goto LAB_000e8198;
                  }
                }
                iStack_158 = iStack_158 + 1;
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar19 = System.String::Concat(0,uVar16,*(undefined4 *)puVar15,0);
              iVar23 = iVar23 + 1;
              if (*(int *)(iVar24 + 8) == 0) break;
            }
          }
LAB_000e8268:
          func_0x00e899f0();
          return iVar19;
        }
        func_0x00e97d5c(&uStack_110,0x1e);
        (*(code *)*puStack_10c)(uStack_110,iVar26);
        iVar19 = 1;
      }
      return iVar19;
    }
    func_0x00e97d5c(&uStack_80,0x1e);
    (*(code *)*puStack_7c)(uStack_80,iVar24);
    iVar19 = 1;
  }
  else {
    iVar19 = 0;
  }
  return iVar19;
}



// bool Configure__AddSection (Configure_o* __this, System_String_o* section, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe34a8

int Configure::AddSection(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined4 uVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  undefined4 *puVar29;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint uVar30;
  int extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined8 uVar31;
  undefined8 uVar32;
  int iStack_fc;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int ****ppppiStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int **ppiStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cce8 == '\0') {
    uVar16 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar16;
    cRam0141cce8 = '\x01';
  }
  iVar17 = GetSection(param_1,param_2);
  if (iVar17 == 0) {
    iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d820);
    Configure.Section::_ctor();
    iVar17 = extraout_r2;
    if (iVar18 != 0) {
      *(undefined4 *)(iVar18 + 8) = param_2;
      *(undefined4 *)(iVar18 + 0xc) = param_3;
      *(undefined4 *)(iVar18 + 0x10) = param_4;
      iVar17 = *(int *)(param_1 + 8);
    }
    if (iVar18 == 0 || iVar17 == 0) {
      uVar31 = func_0x00e899f0();
      puVar29 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
      uStack_28 = 0xe753f;
      uVar16 = 0x141ccf4;
      iStack_54 = extraout_r3;
      uStack_44 = param_4;
      uStack_40 = param_3;
      piStack_2c = (int *)((int)register0x00000054 + -8);
      if (cRam0141ccf4 == '\0') {
        uVar19 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar19;
        uVar19 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar19;
        uVar19 = func_0x00e8e7f8(1);
        cRam0141ccf4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar19;
      }
      iVar17 = GetSection((int)uVar31,puVar29);
      if ((iVar17 == 0) || (iVar18 = GetValue((int)uVar31,puVar29,extraout_r2_00), iVar18 != 0)) {
        return 0;
      }
      iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      iStack_60 = iVar18;
      Configure.Value::_ctor();
      if (iVar18 != 0) {
        *(int *)(iVar18 + 8) = extraout_r2_00;
        *(undefined4 *)(iVar18 + 0xc) = 2;
        *(int *)(iVar18 + 0x1c) = iStack_24;
        *(undefined4 **)(iVar18 + 0x20) = puStack_20;
        iStack_64 = iVar17;
      }
      iVar21 = extraout_r2_00;
      iVar23 = extraout_r3;
      if (iVar18 != 0 && extraout_r3 != 0) {
        iVar17 = 0;
        puVar29 = &uStack_4c;
        puStack_58 = (undefined4 *)PTR_DAT_0127c98c;
        piStack_5c = (int *)PTR_DAT_0127c380;
        while( true ) {
          func_0x00e97d5c(puVar29,0x17,iVar23);
          iVar20 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar20 <= iVar17) break;
          iVar21 = func_0x00e919f4(*puStack_58);
          System.Collections.ArrayList::_ctor(iVar21,0);
          func_0x00e97d5c(puVar29,0x15,iVar23);
          iStack_50 = iVar17;
          piVar22 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar17);
          if ((piVar22 == (int *)0x0) || (*piVar22 != *piStack_5c)) goto LAB_000e7750;
          iVar23 = System.String::Replace(piVar22,9,0x20,0);
          while( true ) {
            if (iVar23 == 0) goto LAB_000e7754;
            iVar17 = System.String::Trim(iVar23,0);
            if (iVar17 == 0) goto LAB_000e7750;
            iVar18 = System.String::IndexOf(iVar17,0x20,0);
            if (iVar18 == -1) break;
            uVar16 = System.String::Substring(iVar17,0,iVar18,0);
            iVar23 = System.String::Substring(iVar17,iVar18 + 1,0);
            if (iVar21 == 0) goto LAB_000e7750;
            func_0x00e97d5c(puVar29,0x1e,iVar21);
            (*(code *)*puStack_48)(uStack_4c,uVar16);
          }
          iVar17 = System.String::Trim(iVar17,0);
          if (iVar17 == 0) goto LAB_000e7750;
          iVar20 = System.String::get_Length(iVar17,0);
          iVar23 = iStack_54;
          iVar18 = iStack_60;
          if (0 < iVar20) {
            if (iVar21 == 0) goto LAB_000e7750;
            func_0x00e97d5c(puVar29,0x1e,iVar21);
            (*(code *)*puStack_48)(uStack_4c,iVar17);
          }
          if (*(int *)(iVar18 + 0x18) == 0) goto LAB_000e7750;
          func_0x00e97d5c(puVar29,0x1e);
          (*(code *)*puStack_48)(uStack_4c,iVar21);
          iVar17 = iStack_50 + 1;
        }
        if (*(int *)(iStack_64 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_4c,0x1e);
          (*(code *)*puStack_48)(uStack_4c,iVar18);
          return 1;
        }
      }
LAB_000e7750:
      func_0x00e899f0();
LAB_000e7754:
      uVar31 = func_0x00e899f0();
      uVar19 = (undefined4)((ulonglong)uVar31 >> 0x20);
      uStack_68 = 0xe7759;
      iStack_84 = iVar23;
      puStack_80 = puVar29;
      uStack_7c = uVar16;
      iStack_78 = iVar21;
      iStack_74 = iVar17;
      iStack_70 = iVar18;
      ppiStack_6c = &piStack_2c;
      if (cRam0141ccf0 == '\0') {
        uVar16 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
        cRam0141ccf0 = '\x01';
      }
      iVar17 = GetSection((int)uVar31,uVar19);
      if ((iVar17 == 0) || (iVar18 = GetValue((int)uVar31,uVar19,extraout_r2_01), iVar18 != 0)) {
        return 0;
      }
      iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
      Configure.Value::_ctor();
      if (iVar18 != 0) {
        *(undefined4 *)(iVar18 + 8) = extraout_r2_01;
        *(undefined4 *)(iVar18 + 0xc) = 1;
        *(int *)(iVar18 + 0x1c) = iStack_64;
        *(int *)(iVar18 + 0x20) = iStack_60;
        iStack_90 = iVar17;
      }
      puVar29 = extraout_r3_00;
      if (iVar18 != 0 && extraout_r3_00 != (undefined4 *)0x0) {
        iVar17 = System.String::Replace(extraout_r3_00,9,0x20,0);
        if (iVar17 != 0) {
          puVar29 = &uStack_8c;
          do {
            iVar23 = System.String::Trim(iVar17,0);
            iVar17 = 0;
            if (iVar23 == 0) goto LAB_000e78ac;
            iVar17 = System.String::IndexOf(iVar23,0x20,0);
            uVar31 = CONCAT44(iVar17,(int)uVar31);
            if (iVar17 == -1) goto LAB_000e785a;
            uVar16 = System.String::Substring(iVar23,0,iVar17,0);
            uVar31 = CONCAT44(iVar17,uVar16);
            iVar17 = System.String::Substring(iVar23,iVar17 + 1,0);
            if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
            func_0x00e97d5c(puVar29,0x1e);
            (*(code *)*puStack_88)(uStack_8c,uVar16);
          } while (iVar17 != 0);
        }
        iVar23 = 0;
        func_0x00e899f0();
LAB_000e785a:
        iVar17 = System.String::Trim(iVar23,0);
        if (iVar17 != 0) {
          iVar23 = System.String::get_Length(iVar17,0);
          if (0 < iVar23) {
            if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
            func_0x00e97d5c(&uStack_8c,0x1e);
            (*(code *)*puStack_88)(uStack_8c,iVar17);
          }
          if (*(int *)(iStack_90 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_8c,0x1e);
            (*(code *)*puStack_88)(uStack_8c,iVar18);
            return 1;
          }
        }
      }
LAB_000e78ac:
      uVar32 = func_0x00e899f0();
      uVar19 = (undefined4)((ulonglong)uVar32 >> 0x20);
      uVar16 = (undefined4)uVar32;
      uStack_94 = 0xe78b1;
      puStack_a8 = puVar29;
      iStack_a4 = iVar17;
      pppiStack_98 = &ppiStack_6c;
      if (cRam0141ccec == '\0') {
        uStack_a0 = (int)((ulonglong)uVar31 >> 0x20);
        uStack_9c = (int)uVar31;
        uVar24 = func_0x00e8e7f8(0x13e);
        uVar31 = CONCAT44(uStack_a0,uStack_9c);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar24;
        cRam0141ccec = '\x01';
      }
      uStack_a0 = (undefined4)((ulonglong)uVar31 >> 0x20);
      uStack_9c = (undefined4)uVar31;
      iVar17 = GetSection(uVar16,uVar19);
      if ((iVar17 == 0) || (iVar23 = GetValue(uVar16,uVar19,extraout_r2_02), iVar23 != 0)) {
        iVar17 = 0;
      }
      else {
        iVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
        Configure.Value::_ctor();
        iVar23 = extraout_r2_03;
        if (iVar21 != 0) {
          *(int *)(iVar21 + 8) = extraout_r2_02;
          *(undefined4 *)(iVar21 + 0xc) = 0;
          *(undefined4 *)(iVar21 + 0x10) = extraout_r3_01;
          *(int *)(iVar21 + 0x1c) = iStack_90;
          *(undefined4 *)(iVar21 + 0x20) = uStack_8c;
          iVar23 = *(int *)(iVar17 + 0x14);
        }
        if (iVar21 == 0 || iVar23 == 0) {
          iVar23 = func_0x00e899f0();
          uStack_b8 = 0xe7965;
          iStack_cc = iVar18;
          iStack_c8 = iVar21;
          uStack_c4 = uVar16;
          iStack_c0 = iVar17;
          ppppiStack_bc = &pppiStack_98;
          if (cRam0141ccd0 == '\0') {
            uVar16 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar16;
            uVar16 = func_0x00e8e7f8(0x13d);
            *(undefined4 *)PTR_DAT_0127d820 = uVar16;
            uVar16 = func_0x00e8e7f8(0x13e);
            *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
            uVar16 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar16;
            uVar16 = func_0x00e8f1d0(0x19b);
            *(undefined4 *)PTR_DAT_0127d908 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19c);
            *(undefined4 *)PTR_DAT_0127d90c = uVar16;
            uVar16 = func_0x00e8f1d0(0x19d);
            *(undefined4 *)PTR_DAT_0127d910 = uVar16;
            uVar16 = func_0x00e8f1d0(0x84);
            *(undefined4 *)PTR_DAT_0127c910 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19e);
            *(undefined4 *)PTR_DAT_0127d914 = uVar16;
            uVar16 = func_0x00e8f1d0(0x19f);
            *(undefined4 *)PTR_DAT_0127d918 = uVar16;
            uVar16 = func_0x00e8f1d0(0x8c);
            *(undefined4 *)PTR_DAT_0127c930 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a0);
            *(undefined4 *)PTR_DAT_0127d91c = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a1);
            *(undefined4 *)PTR_DAT_0127d920 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a2);
            *(undefined4 *)PTR_DAT_0127d924 = uVar16;
            uVar16 = func_0x00e8f1d0(0x1a3);
            cRam0141ccd0 = '\x01';
            *(undefined4 *)PTR_DAT_0127d928 = uVar16;
          }
          puVar1 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar15 = PTR_DAT_0127d928;
          puVar14 = PTR_DAT_0127d924;
          puVar13 = PTR_DAT_0127d920;
          puVar12 = PTR_DAT_0127d91c;
          puVar11 = PTR_DAT_0127d918;
          puVar10 = PTR_DAT_0127d914;
          puVar9 = PTR_DAT_0127d910;
          puVar8 = PTR_DAT_0127d90c;
          puVar7 = PTR_DAT_0127d908;
          puVar6 = PTR_DAT_0127d8e0;
          puVar5 = PTR_DAT_0127d820;
          puVar4 = PTR_DAT_0127c98c;
          puVar3 = PTR_DAT_0127c930;
          puVar2 = PTR_DAT_0127c910;
          iVar17 = extraout_r2_02;
          if (*(int *)(iVar23 + 8) != 0) {
            iVar18 = 0;
            iVar17 = **(int **)(*(int *)puVar1 + 0x50);
            while( true ) {
              func_0x00e97d5c(&uStack_dc,0x17);
              iVar21 = (*(code *)*puStack_d8)(uStack_dc);
              if (iVar21 <= iVar18) {
                return iVar17;
              }
              if (*(int *)(iVar23 + 8) == 0) break;
              func_0x00e97d5c(&uStack_dc,0x15);
              piVar22 = (int *)(*(code *)*puStack_d8)(uStack_dc,iVar18);
              if (piVar22 == (int *)0x0) break;
              iVar21 = *(int *)puVar5;
              if (((uint)*(byte *)(*piVar22 + 0xa8) < (uint)*(byte *)(iVar21 + 0xa8)) ||
                 (*(int *)(*(int *)(*piVar22 + 0x58) + (uint)*(byte *)(iVar21 + 0xa8) * 4 + -4) !=
                  iVar21)) break;
              if (piVar22 != (int *)0x0) {
                iVar21 = piVar22[3];
              }
              if (piVar22 == (int *)0x0 || iVar21 == 0) break;
              iVar21 = System.String::get_Length(iVar21,0);
              if (0 < iVar21) {
                iVar21 = piVar22[3];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar21,0);
                iVar17 = System.String::Concat(0,iVar17,uVar16,0);
              }
              iVar21 = piVar22[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = System.String::Format(0,*(undefined4 *)puVar8,iVar21,0);
              uVar16 = System.String::Concat(0,iVar17,uVar16,0);
              if (piVar22[4] == 0) break;
              iVar21 = System.String::get_Length(piVar22[4],0);
              if (1 < iVar21) {
                iVar21 = piVar22[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
                uVar16 = System.String::Concat(0,uVar16,uVar19,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iStack_fc = 0;
              uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
              while( true ) {
                if (piVar22[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_dc,0x17);
                iVar21 = (*(code *)*puStack_d8)(uStack_dc);
                if (iVar21 <= iStack_fc) break;
                if (piVar22[5] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_dc,0x15);
                piVar25 = (int *)(*(code *)*puStack_d8)(uStack_dc,iStack_fc);
                if (piVar25 == (int *)0x0) goto LAB_000e8268;
                iVar21 = *(int *)puVar6;
                if (((uint)*(byte *)(*piVar25 + 0xa8) < (uint)*(byte *)(iVar21 + 0xa8)) ||
                   (*(int *)(*(int *)(*piVar25 + 0x58) + (uint)*(byte *)(iVar21 + 0xa8) * 4 + -4) !=
                    iVar21)) goto LAB_000e8268;
                if (piVar25 != (int *)0x0) {
                  iVar21 = piVar25[7];
                }
                if (piVar25 == (int *)0x0 || iVar21 == 0) goto LAB_000e8268;
                iVar21 = System.String::get_Length(iVar21,0);
                if (0 < iVar21) {
                  iVar21 = piVar25[7];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar19 = System.String::Format(0,*(undefined4 *)puVar7,iVar21,0);
                  uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                }
                iVar21 = piVar25[3];
                if (iVar21 == 2) {
                  iVar21 = piVar25[2];
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar19 = System.String::Format(0,*(undefined4 *)puVar11,iVar21,0);
                  uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                  if (piVar25[8] == 0) goto LAB_000e8268;
                  iVar21 = System.String::get_Length(piVar25[8],0);
                  if (1 < iVar21) {
                    iVar21 = piVar25[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar21 = 0;
                  uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
                  while( true ) {
                    if (piVar25[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_dc,0x17);
                    iVar20 = (*(code *)*puStack_d8)(uStack_dc);
                    iVar26 = *(int *)puVar1;
                    if (iVar20 <= iVar21) break;
                    if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar13,0);
                    if (piVar25[6] == 0) goto LAB_000e8268;
                    func_0x00e97d5c(&uStack_dc,0x15);
                    piVar27 = (int *)(*(code *)*puStack_d8)(uStack_dc,iVar21);
                    if (piVar27 == (int *)0x0) goto LAB_000e8268;
                    uVar30 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                    if (((*(byte *)(*piVar27 + 0xa8) < uVar30) ||
                        (*(int *)(*(int *)(*piVar27 + 0x58) + uVar30 * 4 + -4) != *(int *)puVar4))
                       || (piVar27 == (int *)0x0)) goto LAB_000e8268;
                    iVar20 = 0;
                    while( true ) {
                      func_0x00e97d5c(&uStack_dc,0x17,piVar27);
                      iVar26 = (*(code *)*puStack_d8)(uStack_dc);
                      if (iVar26 <= iVar20) break;
                      func_0x00e97d5c(&uStack_dc,0x17,piVar27);
                      iVar26 = (*(code *)*puStack_d8)(uStack_dc);
                      func_0x00e97d5c(&uStack_dc,0x15,piVar27);
                      iVar17 = (*(code *)*puStack_d8)(uStack_dc,iVar20);
                      iVar28 = *(int *)puVar1;
                      if (iVar20 == iVar26 + -1) {
                        if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar28 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,iVar17,0);
                      }
                      else {
                        if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar28 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,iVar17,0);
                        uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                      }
                      iVar20 = iVar20 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar14,0);
                    iVar21 = iVar21 + 1;
                  }
                  if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  puVar29 = (undefined4 *)puVar14;
LAB_000e821e:
                  uVar16 = System.String::Concat(0,uVar16,*puVar29,0);
                }
                else {
                  if (iVar21 == 1) {
                    iVar21 = piVar25[2];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar17 = 0;
                    uVar19 = System.String::Format(0,*(undefined4 *)puVar11,iVar21,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                    while( true ) {
                      if (piVar25[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x17);
                      iVar21 = (*(code *)*puStack_d8)(uStack_dc);
                      if (iVar21 <= iVar17) break;
                      if (piVar25[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x17);
                      iVar21 = (*(code *)*puStack_d8)(uStack_dc);
                      if (piVar25[5] == 0) goto LAB_000e8268;
                      func_0x00e97d5c(&uStack_dc,0x15);
                      uVar19 = (*(code *)*puStack_d8)(uStack_dc,iVar17);
                      iVar20 = *(int *)puVar1;
                      if (iVar17 == iVar21 + -1) {
                        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar20 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                      }
                      else {
                        if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) &&
                           (*(int *)(iVar20 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                        uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                      }
                      iVar17 = iVar17 + 1;
                    }
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar19 = *(undefined4 *)puVar12;
LAB_000e8198:
                    uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                    if (piVar25[8] != 0) {
                      iVar21 = System.String::get_Length(piVar25[8],0);
                      if (1 < iVar21) {
                        iVar21 = piVar25[8];
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
                        uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                      }
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      puVar29 = (undefined4 *)puVar2;
                      goto LAB_000e821e;
                    }
                    goto LAB_000e8268;
                  }
                  if (iVar21 == 0) {
                    iVar21 = piVar25[2];
                    iVar20 = piVar25[4];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar19 = System.String::Format(0,*(undefined4 *)puVar10,iVar21,iVar20,0);
                    goto LAB_000e8198;
                  }
                }
                iStack_fc = iStack_fc + 1;
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar17 = System.String::Concat(0,uVar16,*(undefined4 *)puVar15,0);
              iVar18 = iVar18 + 1;
              if (*(int *)(iVar23 + 8) == 0) break;
            }
          }
LAB_000e8268:
          func_0x00e899f0();
          return iVar17;
        }
        func_0x00e97d5c(&uStack_b4,0x1e);
        (*(code *)*puStack_b0)(uStack_b4,iVar21);
        iVar17 = 1;
      }
      return iVar17;
    }
    func_0x00e97d5c(&iStack_24,0x1e);
    (*(code *)*puStack_20)(iStack_24,iVar18);
    iVar17 = 1;
  }
  else {
    iVar17 = 0;
  }
  return iVar17;
}



// bool Configure__AddValueArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* lines, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe3540

int Configure::AddValueArray2
              (undefined4 param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  undefined4 *puVar28;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint uVar29;
  undefined4 *extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  int iStack_d8;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int ***pppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int **ppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar30 = 0x141ccf4;
  iStack_30 = param_4;
  if (cRam0141ccf4 == '\0') {
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    cRam0141ccf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
  }
  iVar17 = GetSection(param_1,param_2);
  if ((iVar17 == 0) || (iVar18 = GetValue(param_1,param_2,param_3), iVar18 != 0)) {
    return 0;
  }
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  iStack_3c = iVar18;
  Configure.Value::_ctor();
  if (iVar18 != 0) {
    *(int *)(iVar18 + 8) = param_3;
    *(undefined4 *)(iVar18 + 0xc) = 2;
    *(undefined4 *)(iVar18 + 0x1c) = param_5;
    *(undefined4 *)(iVar18 + 0x20) = param_6;
    iStack_40 = iVar17;
  }
  if (iVar18 != 0 && param_4 != 0) {
    iVar17 = 0;
    param_2 = &uStack_28;
    puStack_34 = (undefined4 *)PTR_DAT_0127c98c;
    piStack_38 = (int *)PTR_DAT_0127c380;
    while( true ) {
      func_0x00e97d5c(param_2,0x17,param_4);
      iVar19 = (*(code *)*puStack_24)(uStack_28);
      if (iVar19 <= iVar17) break;
      param_3 = func_0x00e919f4(*puStack_34);
      System.Collections.ArrayList::_ctor(param_3,0);
      func_0x00e97d5c(param_2,0x15,param_4);
      iStack_2c = iVar17;
      piVar20 = (int *)(*(code *)*puStack_24)(uStack_28,iVar17);
      if ((piVar20 == (int *)0x0) || (*piVar20 != *piStack_38)) goto LAB_000e7750;
      param_4 = System.String::Replace(piVar20,9,0x20,0);
      while( true ) {
        if (param_4 == 0) goto LAB_000e7754;
        iVar17 = System.String::Trim(param_4,0);
        if (iVar17 == 0) goto LAB_000e7750;
        iVar18 = System.String::IndexOf(iVar17,0x20,0);
        if (iVar18 == -1) break;
        uVar30 = System.String::Substring(iVar17,0,iVar18,0);
        param_4 = System.String::Substring(iVar17,iVar18 + 1,0);
        if (param_3 == 0) goto LAB_000e7750;
        func_0x00e97d5c(param_2,0x1e,param_3);
        (*(code *)*puStack_24)(uStack_28,uVar30);
      }
      iVar17 = System.String::Trim(iVar17,0);
      if (iVar17 == 0) goto LAB_000e7750;
      iVar19 = System.String::get_Length(iVar17,0);
      param_4 = iStack_30;
      iVar18 = iStack_3c;
      if (0 < iVar19) {
        if (param_3 == 0) goto LAB_000e7750;
        func_0x00e97d5c(param_2,0x1e,param_3);
        (*(code *)*puStack_24)(uStack_28,iVar17);
      }
      if (*(int *)(iVar18 + 0x18) == 0) goto LAB_000e7750;
      func_0x00e97d5c(param_2,0x1e);
      (*(code *)*puStack_24)(uStack_28,param_3);
      iVar17 = iStack_2c + 1;
    }
    if (*(int *)(iStack_40 + 0x14) != 0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      (*(code *)*puStack_24)(uStack_28,iVar18);
      return 1;
    }
  }
LAB_000e7750:
  func_0x00e899f0();
LAB_000e7754:
  uVar31 = func_0x00e899f0();
  uVar16 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_44 = 0xe7759;
  iStack_60 = param_4;
  puStack_5c = param_2;
  uStack_58 = uVar30;
  iStack_54 = param_3;
  iStack_50 = iVar17;
  iStack_4c = iVar18;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ccf0 == '\0') {
    uVar30 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar30;
    cRam0141ccf0 = '\x01';
  }
  iVar17 = GetSection((int)uVar31,uVar16);
  if ((iVar17 == 0) || (iVar18 = GetValue((int)uVar31,uVar16,extraout_r2), iVar18 != 0)) {
    return 0;
  }
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  Configure.Value::_ctor();
  if (iVar18 != 0) {
    *(undefined4 *)(iVar18 + 8) = extraout_r2;
    *(undefined4 *)(iVar18 + 0xc) = 1;
    *(int *)(iVar18 + 0x1c) = iStack_40;
    *(int *)(iVar18 + 0x20) = iStack_3c;
    iStack_6c = iVar17;
  }
  puVar28 = extraout_r3;
  if (iVar18 != 0 && extraout_r3 != (undefined4 *)0x0) {
    iVar17 = System.String::Replace(extraout_r3,9,0x20,0);
    if (iVar17 != 0) {
      puVar28 = &uStack_68;
      do {
        iVar19 = System.String::Trim(iVar17,0);
        iVar17 = 0;
        if (iVar19 == 0) goto LAB_000e78ac;
        iVar17 = System.String::IndexOf(iVar19,0x20,0);
        uVar31 = CONCAT44(iVar17,(int)uVar31);
        if (iVar17 == -1) goto LAB_000e785a;
        uVar30 = System.String::Substring(iVar19,0,iVar17,0);
        uVar31 = CONCAT44(iVar17,uVar30);
        iVar17 = System.String::Substring(iVar19,iVar17 + 1,0);
        if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
        func_0x00e97d5c(puVar28,0x1e);
        (*(code *)*puStack_64)(uStack_68,uVar30);
      } while (iVar17 != 0);
    }
    iVar19 = 0;
    func_0x00e899f0();
LAB_000e785a:
    iVar17 = System.String::Trim(iVar19,0);
    if (iVar17 != 0) {
      iVar19 = System.String::get_Length(iVar17,0);
      if (0 < iVar19) {
        if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
        func_0x00e97d5c(&uStack_68,0x1e);
        (*(code *)*puStack_64)(uStack_68,iVar17);
      }
      if (*(int *)(iStack_6c + 0x14) != 0) {
        func_0x00e97d5c(&uStack_68,0x1e);
        (*(code *)*puStack_64)(uStack_68,iVar18);
        return 1;
      }
    }
  }
LAB_000e78ac:
  uVar32 = func_0x00e899f0();
  uVar16 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uVar30 = (undefined4)uVar32;
  uStack_70 = 0xe78b1;
  puStack_84 = puVar28;
  iStack_80 = iVar17;
  ppiStack_74 = &piStack_48;
  if (cRam0141ccec == '\0') {
    uStack_7c = (int)((ulonglong)uVar31 >> 0x20);
    uStack_78 = (int)uVar31;
    uVar21 = func_0x00e8e7f8(0x13e);
    uVar31 = CONCAT44(uStack_7c,uStack_78);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar21;
    cRam0141ccec = '\x01';
  }
  uStack_7c = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_78 = (undefined4)uVar31;
  iVar17 = GetSection(uVar30,uVar16);
  if ((iVar17 == 0) || (iVar19 = GetValue(uVar30,uVar16,extraout_r2_00), iVar19 != 0)) {
    iVar17 = 0;
  }
  else {
    iVar22 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    Configure.Value::_ctor();
    iVar19 = extraout_r2_01;
    if (iVar22 != 0) {
      *(int *)(iVar22 + 8) = extraout_r2_00;
      *(undefined4 *)(iVar22 + 0xc) = 0;
      *(undefined4 *)(iVar22 + 0x10) = extraout_r3_00;
      *(int *)(iVar22 + 0x1c) = iStack_6c;
      *(undefined4 *)(iVar22 + 0x20) = uStack_68;
      iVar19 = *(int *)(iVar17 + 0x14);
    }
    if (iVar22 == 0 || iVar19 == 0) {
      iVar19 = func_0x00e899f0();
      uStack_94 = 0xe7965;
      iStack_a8 = iVar18;
      iStack_a4 = iVar22;
      uStack_a0 = uVar30;
      iStack_9c = iVar17;
      pppiStack_98 = &ppiStack_74;
      if (cRam0141ccd0 == '\0') {
        uVar30 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar30;
        uVar30 = func_0x00e8e7f8(0x13d);
        *(undefined4 *)PTR_DAT_0127d820 = uVar30;
        uVar30 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar30;
        uVar30 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar30;
        uVar30 = func_0x00e8f1d0(0x19b);
        *(undefined4 *)PTR_DAT_0127d908 = uVar30;
        uVar30 = func_0x00e8f1d0(0x19c);
        *(undefined4 *)PTR_DAT_0127d90c = uVar30;
        uVar30 = func_0x00e8f1d0(0x19d);
        *(undefined4 *)PTR_DAT_0127d910 = uVar30;
        uVar30 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar30;
        uVar30 = func_0x00e8f1d0(0x19e);
        *(undefined4 *)PTR_DAT_0127d914 = uVar30;
        uVar30 = func_0x00e8f1d0(0x19f);
        *(undefined4 *)PTR_DAT_0127d918 = uVar30;
        uVar30 = func_0x00e8f1d0(0x8c);
        *(undefined4 *)PTR_DAT_0127c930 = uVar30;
        uVar30 = func_0x00e8f1d0(0x1a0);
        *(undefined4 *)PTR_DAT_0127d91c = uVar30;
        uVar30 = func_0x00e8f1d0(0x1a1);
        *(undefined4 *)PTR_DAT_0127d920 = uVar30;
        uVar30 = func_0x00e8f1d0(0x1a2);
        *(undefined4 *)PTR_DAT_0127d924 = uVar30;
        uVar30 = func_0x00e8f1d0(0x1a3);
        cRam0141ccd0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d928 = uVar30;
      }
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar15 = PTR_DAT_0127d928;
      puVar14 = PTR_DAT_0127d924;
      puVar13 = PTR_DAT_0127d920;
      puVar12 = PTR_DAT_0127d91c;
      puVar11 = PTR_DAT_0127d918;
      puVar10 = PTR_DAT_0127d914;
      puVar9 = PTR_DAT_0127d910;
      puVar8 = PTR_DAT_0127d90c;
      puVar7 = PTR_DAT_0127d908;
      puVar6 = PTR_DAT_0127d8e0;
      puVar5 = PTR_DAT_0127d820;
      puVar4 = PTR_DAT_0127c98c;
      puVar3 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c910;
      iVar17 = extraout_r2_00;
      if (*(int *)(iVar19 + 8) != 0) {
        iVar18 = 0;
        iVar17 = **(int **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_b8,0x17);
          iVar22 = (*(code *)*puStack_b4)(uStack_b8);
          if (iVar22 <= iVar18) {
            return iVar17;
          }
          if (*(int *)(iVar19 + 8) == 0) break;
          func_0x00e97d5c(&uStack_b8,0x15);
          piVar20 = (int *)(*(code *)*puStack_b4)(uStack_b8,iVar18);
          if (piVar20 == (int *)0x0) break;
          iVar22 = *(int *)puVar5;
          if (((uint)*(byte *)(*piVar20 + 0xa8) < (uint)*(byte *)(iVar22 + 0xa8)) ||
             (*(int *)(*(int *)(*piVar20 + 0x58) + (uint)*(byte *)(iVar22 + 0xa8) * 4 + -4) !=
              iVar22)) break;
          if (piVar20 != (int *)0x0) {
            iVar22 = piVar20[3];
          }
          if (piVar20 == (int *)0x0 || iVar22 == 0) break;
          iVar22 = System.String::get_Length(iVar22,0);
          if (0 < iVar22) {
            iVar22 = piVar20[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar30 = System.String::Format(0,*(undefined4 *)puVar7,iVar22,0);
            iVar17 = System.String::Concat(0,iVar17,uVar30,0);
          }
          iVar22 = piVar20[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar30 = System.String::Format(0,*(undefined4 *)puVar8,iVar22,0);
          uVar30 = System.String::Concat(0,iVar17,uVar30,0);
          if (piVar20[4] == 0) break;
          iVar22 = System.String::get_Length(piVar20[4],0);
          if (1 < iVar22) {
            iVar22 = piVar20[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = System.String::Format(0,*(undefined4 *)puVar9,iVar22,0);
            uVar30 = System.String::Concat(0,uVar30,uVar16,0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_d8 = 0;
          uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar2,0);
          while( true ) {
            if (piVar20[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_b8,0x17);
            iVar22 = (*(code *)*puStack_b4)(uStack_b8);
            if (iVar22 <= iStack_d8) break;
            if (piVar20[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_b8,0x15);
            piVar23 = (int *)(*(code *)*puStack_b4)(uStack_b8,iStack_d8);
            if (piVar23 == (int *)0x0) goto LAB_000e8268;
            iVar22 = *(int *)puVar6;
            if (((uint)*(byte *)(*piVar23 + 0xa8) < (uint)*(byte *)(iVar22 + 0xa8)) ||
               (*(int *)(*(int *)(*piVar23 + 0x58) + (uint)*(byte *)(iVar22 + 0xa8) * 4 + -4) !=
                iVar22)) goto LAB_000e8268;
            if (piVar23 != (int *)0x0) {
              iVar22 = piVar23[7];
            }
            if (piVar23 == (int *)0x0 || iVar22 == 0) goto LAB_000e8268;
            iVar22 = System.String::get_Length(iVar22,0);
            if (0 < iVar22) {
              iVar22 = piVar23[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar22,0);
              uVar30 = System.String::Concat(0,uVar30,uVar16,0);
            }
            iVar22 = piVar23[3];
            if (iVar22 == 2) {
              iVar22 = piVar23[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar16 = System.String::Format(0,*(undefined4 *)puVar11,iVar22,0);
              uVar30 = System.String::Concat(0,uVar30,uVar16,0);
              if (piVar23[8] == 0) goto LAB_000e8268;
              iVar22 = System.String::get_Length(piVar23[8],0);
              if (1 < iVar22) {
                iVar22 = piVar23[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Format(0,*(undefined4 *)puVar9,iVar22,0);
                uVar30 = System.String::Concat(0,uVar30,uVar16,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar22 = 0;
              uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar2,0);
              while( true ) {
                if (piVar23[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_b8,0x17);
                iVar24 = (*(code *)*puStack_b4)(uStack_b8);
                iVar25 = *(int *)puVar1;
                if (iVar24 <= iVar22) break;
                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar13,0);
                if (piVar23[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_b8,0x15);
                piVar26 = (int *)(*(code *)*puStack_b4)(uStack_b8,iVar22);
                if (piVar26 == (int *)0x0) goto LAB_000e8268;
                uVar29 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar26 + 0xa8) < uVar29) ||
                    (*(int *)(*(int *)(*piVar26 + 0x58) + uVar29 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar26 == (int *)0x0)) goto LAB_000e8268;
                iVar24 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_b8,0x17,piVar26);
                  iVar25 = (*(code *)*puStack_b4)(uStack_b8);
                  if (iVar25 <= iVar24) break;
                  func_0x00e97d5c(&uStack_b8,0x17,piVar26);
                  iVar25 = (*(code *)*puStack_b4)(uStack_b8);
                  func_0x00e97d5c(&uStack_b8,0x15,piVar26);
                  iVar17 = (*(code *)*puStack_b4)(uStack_b8,iVar24);
                  iVar27 = *(int *)puVar1;
                  if (iVar24 == iVar25 + -1) {
                    if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar27 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar30 = System.String::Concat(0,uVar30,iVar17,0);
                  }
                  else {
                    if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar27 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar30 = System.String::Concat(0,uVar30,iVar17,0);
                    uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar3,0);
                  }
                  iVar24 = iVar24 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar14,0);
                iVar22 = iVar22 + 1;
              }
              if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar28 = (undefined4 *)puVar14;
LAB_000e821e:
              uVar30 = System.String::Concat(0,uVar30,*puVar28,0);
            }
            else {
              if (iVar22 == 1) {
                iVar22 = piVar23[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar17 = 0;
                uVar16 = System.String::Format(0,*(undefined4 *)puVar11,iVar22,0);
                uVar30 = System.String::Concat(0,uVar30,uVar16,0);
                while( true ) {
                  if (piVar23[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x17);
                  iVar22 = (*(code *)*puStack_b4)(uStack_b8);
                  if (iVar22 <= iVar17) break;
                  if (piVar23[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x17);
                  iVar22 = (*(code *)*puStack_b4)(uStack_b8);
                  if (piVar23[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_b8,0x15);
                  uVar16 = (*(code *)*puStack_b4)(uStack_b8,iVar17);
                  iVar24 = *(int *)puVar1;
                  if (iVar17 == iVar22 + -1) {
                    if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar30 = System.String::Concat(0,uVar30,uVar16,0);
                  }
                  else {
                    if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar30 = System.String::Concat(0,uVar30,uVar16,0);
                    uVar30 = System.String::Concat(0,uVar30,*(undefined4 *)puVar3,0);
                  }
                  iVar17 = iVar17 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = *(undefined4 *)puVar12;
LAB_000e8198:
                uVar30 = System.String::Concat(0,uVar30,uVar16,0);
                if (piVar23[8] != 0) {
                  iVar22 = System.String::get_Length(piVar23[8],0);
                  if (1 < iVar22) {
                    iVar22 = piVar23[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Format(0,*(undefined4 *)puVar9,iVar22,0);
                    uVar30 = System.String::Concat(0,uVar30,uVar16,0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar28 = (undefined4 *)puVar2;
                  goto LAB_000e821e;
                }
                goto LAB_000e8268;
              }
              if (iVar22 == 0) {
                iVar22 = piVar23[2];
                iVar24 = piVar23[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Format(0,*(undefined4 *)puVar10,iVar22,iVar24,0);
                goto LAB_000e8198;
              }
            }
            iStack_d8 = iStack_d8 + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar17 = System.String::Concat(0,uVar30,*(undefined4 *)puVar15,0);
          iVar18 = iVar18 + 1;
          if (*(int *)(iVar19 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
      return iVar17;
    }
    func_0x00e97d5c(&uStack_90,0x1e);
    (*(code *)*puStack_8c)(uStack_90,iVar22);
    iVar17 = 1;
  }
  return iVar17;
}



// bool Configure__AddValueArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* line, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe3758

int Configure::AddValueArray
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int iVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  undefined4 *puVar29;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar30;
  undefined4 extraout_r3;
  undefined8 uVar31;
  int iStack_98;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccf0 == '\0') {
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    cRam0141ccf0 = '\x01';
  }
  iVar17 = GetSection(param_1,param_2);
  if ((iVar17 == 0) || (iVar18 = GetValue(param_1,param_2,param_3), iVar18 != 0)) {
    return 0;
  }
  iVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
  Configure.Value::_ctor();
  if (iVar18 != 0) {
    *(undefined4 *)(iVar18 + 8) = param_3;
    *(undefined4 *)(iVar18 + 0xc) = 1;
    *(undefined4 *)(iVar18 + 0x1c) = param_5;
    *(undefined4 *)(iVar18 + 0x20) = param_6;
    iStack_2c = iVar17;
  }
  if (iVar18 != 0 && param_4 != (undefined4 *)0x0) {
    iVar17 = System.String::Replace(param_4,9,0x20,0);
    if (iVar17 != 0) {
      param_4 = &uStack_28;
      do {
        iVar19 = System.String::Trim(iVar17,0);
        iVar17 = 0;
        if (iVar19 == 0) goto LAB_000e78ac;
        param_2 = System.String::IndexOf(iVar19,0x20,0);
        if (param_2 == -1) goto LAB_000e785a;
        param_1 = System.String::Substring(iVar19,0,param_2,0);
        iVar17 = System.String::Substring(iVar19,param_2 + 1,0);
        if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
        func_0x00e97d5c(param_4,0x1e);
        (*(code *)*puStack_24)(uStack_28,param_1);
      } while (iVar17 != 0);
    }
    iVar19 = 0;
    func_0x00e899f0();
LAB_000e785a:
    iVar17 = System.String::Trim(iVar19,0);
    if (iVar17 != 0) {
      iVar19 = System.String::get_Length(iVar17,0);
      if (0 < iVar19) {
        if (*(int *)(iVar18 + 0x14) == 0) goto LAB_000e78ac;
        func_0x00e97d5c(&uStack_28,0x1e);
        (*(code *)*puStack_24)(uStack_28,iVar17);
      }
      if (*(int *)(iStack_2c + 0x14) != 0) {
        func_0x00e97d5c(&uStack_28,0x1e);
        (*(code *)*puStack_24)(uStack_28,iVar18);
        return 1;
      }
    }
  }
LAB_000e78ac:
  uVar31 = func_0x00e899f0();
  uVar23 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uVar16 = (undefined4)uVar31;
  uStack_30 = 0xe78b1;
  uStack_48 = param_3;
  puStack_44 = param_4;
  iStack_40 = iVar17;
  iStack_3c = param_2;
  uStack_38 = param_1;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ccec == '\0') {
    uVar20 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar20;
    cRam0141ccec = '\x01';
  }
  iVar17 = GetSection(uVar16,uVar23);
  if ((iVar17 == 0) || (iVar19 = GetValue(uVar16,uVar23,extraout_r2), iVar19 != 0)) {
    iVar17 = 0;
  }
  else {
    iVar21 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    Configure.Value::_ctor();
    iVar19 = extraout_r2_00;
    if (iVar21 != 0) {
      *(int *)(iVar21 + 8) = extraout_r2;
      *(undefined4 *)(iVar21 + 0xc) = 0;
      *(undefined4 *)(iVar21 + 0x10) = extraout_r3;
      *(int *)(iVar21 + 0x1c) = iStack_2c;
      *(undefined4 *)(iVar21 + 0x20) = uStack_28;
      iVar19 = *(int *)(iVar17 + 0x14);
    }
    if (iVar21 == 0 || iVar19 == 0) {
      iVar19 = func_0x00e899f0();
      uStack_54 = 0xe7965;
      iStack_68 = iVar18;
      iStack_64 = iVar21;
      uStack_60 = uVar16;
      iStack_5c = iVar17;
      ppiStack_58 = &piStack_34;
      if (cRam0141ccd0 == '\0') {
        uVar16 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar16;
        uVar16 = func_0x00e8e7f8(0x13d);
        *(undefined4 *)PTR_DAT_0127d820 = uVar16;
        uVar16 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
        uVar16 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar16;
        uVar16 = func_0x00e8f1d0(0x19b);
        *(undefined4 *)PTR_DAT_0127d908 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19c);
        *(undefined4 *)PTR_DAT_0127d90c = uVar16;
        uVar16 = func_0x00e8f1d0(0x19d);
        *(undefined4 *)PTR_DAT_0127d910 = uVar16;
        uVar16 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19e);
        *(undefined4 *)PTR_DAT_0127d914 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19f);
        *(undefined4 *)PTR_DAT_0127d918 = uVar16;
        uVar16 = func_0x00e8f1d0(0x8c);
        *(undefined4 *)PTR_DAT_0127c930 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a0);
        *(undefined4 *)PTR_DAT_0127d91c = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a1);
        *(undefined4 *)PTR_DAT_0127d920 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a2);
        *(undefined4 *)PTR_DAT_0127d924 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a3);
        cRam0141ccd0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d928 = uVar16;
      }
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar15 = PTR_DAT_0127d928;
      puVar14 = PTR_DAT_0127d924;
      puVar13 = PTR_DAT_0127d920;
      puVar12 = PTR_DAT_0127d91c;
      puVar11 = PTR_DAT_0127d918;
      puVar10 = PTR_DAT_0127d914;
      puVar9 = PTR_DAT_0127d910;
      puVar8 = PTR_DAT_0127d90c;
      puVar7 = PTR_DAT_0127d908;
      puVar6 = PTR_DAT_0127d8e0;
      puVar5 = PTR_DAT_0127d820;
      puVar4 = PTR_DAT_0127c98c;
      puVar3 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c910;
      iVar17 = extraout_r2;
      if (*(int *)(iVar19 + 8) != 0) {
        iVar18 = 0;
        iVar17 = **(int **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_78,0x17);
          iVar21 = (*(code *)*puStack_74)(uStack_78);
          if (iVar21 <= iVar18) {
            return iVar17;
          }
          if (*(int *)(iVar19 + 8) == 0) break;
          func_0x00e97d5c(&uStack_78,0x15);
          piVar22 = (int *)(*(code *)*puStack_74)(uStack_78,iVar18);
          if (piVar22 == (int *)0x0) break;
          iVar21 = *(int *)puVar5;
          if (((uint)*(byte *)(*piVar22 + 0xa8) < (uint)*(byte *)(iVar21 + 0xa8)) ||
             (*(int *)(*(int *)(*piVar22 + 0x58) + (uint)*(byte *)(iVar21 + 0xa8) * 4 + -4) !=
              iVar21)) break;
          if (piVar22 != (int *)0x0) {
            iVar21 = piVar22[3];
          }
          if (piVar22 == (int *)0x0 || iVar21 == 0) break;
          iVar21 = System.String::get_Length(iVar21,0);
          if (0 < iVar21) {
            iVar21 = piVar22[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar21,0);
            iVar17 = System.String::Concat(0,iVar17,uVar16,0);
          }
          iVar21 = piVar22[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar16 = System.String::Format(0,*(undefined4 *)puVar8,iVar21,0);
          uVar16 = System.String::Concat(0,iVar17,uVar16,0);
          if (piVar22[4] == 0) break;
          iVar21 = System.String::get_Length(piVar22[4],0);
          if (1 < iVar21) {
            iVar21 = piVar22[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar23 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
            uVar16 = System.String::Concat(0,uVar16,uVar23,0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_98 = 0;
          uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
          while( true ) {
            if (piVar22[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_78,0x17);
            iVar21 = (*(code *)*puStack_74)(uStack_78);
            if (iVar21 <= iStack_98) break;
            if (piVar22[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_78,0x15);
            piVar24 = (int *)(*(code *)*puStack_74)(uStack_78,iStack_98);
            if (piVar24 == (int *)0x0) goto LAB_000e8268;
            iVar21 = *(int *)puVar6;
            if (((uint)*(byte *)(*piVar24 + 0xa8) < (uint)*(byte *)(iVar21 + 0xa8)) ||
               (*(int *)(*(int *)(*piVar24 + 0x58) + (uint)*(byte *)(iVar21 + 0xa8) * 4 + -4) !=
                iVar21)) goto LAB_000e8268;
            if (piVar24 != (int *)0x0) {
              iVar21 = piVar24[7];
            }
            if (piVar24 == (int *)0x0 || iVar21 == 0) goto LAB_000e8268;
            iVar21 = System.String::get_Length(iVar21,0);
            if (0 < iVar21) {
              iVar21 = piVar24[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar23 = System.String::Format(0,*(undefined4 *)puVar7,iVar21,0);
              uVar16 = System.String::Concat(0,uVar16,uVar23,0);
            }
            iVar21 = piVar24[3];
            if (iVar21 == 2) {
              iVar21 = piVar24[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar23 = System.String::Format(0,*(undefined4 *)puVar11,iVar21,0);
              uVar16 = System.String::Concat(0,uVar16,uVar23,0);
              if (piVar24[8] == 0) goto LAB_000e8268;
              iVar21 = System.String::get_Length(piVar24[8],0);
              if (1 < iVar21) {
                iVar21 = piVar24[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar23 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
                uVar16 = System.String::Concat(0,uVar16,uVar23,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar21 = 0;
              uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
              while( true ) {
                if (piVar24[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_78,0x17);
                iVar25 = (*(code *)*puStack_74)(uStack_78);
                iVar26 = *(int *)puVar1;
                if (iVar25 <= iVar21) break;
                if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar13,0);
                if (piVar24[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_78,0x15);
                piVar27 = (int *)(*(code *)*puStack_74)(uStack_78,iVar21);
                if (piVar27 == (int *)0x0) goto LAB_000e8268;
                uVar30 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar27 + 0xa8) < uVar30) ||
                    (*(int *)(*(int *)(*piVar27 + 0x58) + uVar30 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar27 == (int *)0x0)) goto LAB_000e8268;
                iVar25 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_78,0x17,piVar27);
                  iVar26 = (*(code *)*puStack_74)(uStack_78);
                  if (iVar26 <= iVar25) break;
                  func_0x00e97d5c(&uStack_78,0x17,piVar27);
                  iVar26 = (*(code *)*puStack_74)(uStack_78);
                  func_0x00e97d5c(&uStack_78,0x15,piVar27);
                  iVar17 = (*(code *)*puStack_74)(uStack_78,iVar25);
                  iVar28 = *(int *)puVar1;
                  if (iVar25 == iVar26 + -1) {
                    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,iVar17,0);
                  }
                  else {
                    if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,iVar17,0);
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                  }
                  iVar25 = iVar25 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar14,0);
                iVar21 = iVar21 + 1;
              }
              if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar29 = (undefined4 *)puVar14;
LAB_000e821e:
              uVar16 = System.String::Concat(0,uVar16,*puVar29,0);
            }
            else {
              if (iVar21 == 1) {
                iVar21 = piVar24[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar17 = 0;
                uVar23 = System.String::Format(0,*(undefined4 *)puVar11,iVar21,0);
                uVar16 = System.String::Concat(0,uVar16,uVar23,0);
                while( true ) {
                  if (piVar24[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x17);
                  iVar21 = (*(code *)*puStack_74)(uStack_78);
                  if (iVar21 <= iVar17) break;
                  if (piVar24[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x17);
                  iVar21 = (*(code *)*puStack_74)(uStack_78);
                  if (piVar24[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_78,0x15);
                  uVar23 = (*(code *)*puStack_74)(uStack_78,iVar17);
                  iVar25 = *(int *)puVar1;
                  if (iVar17 == iVar21 + -1) {
                    if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar25 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,uVar23,0);
                  }
                  else {
                    if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar25 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,uVar23,0);
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                  }
                  iVar17 = iVar17 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar23 = *(undefined4 *)puVar12;
LAB_000e8198:
                uVar16 = System.String::Concat(0,uVar16,uVar23,0);
                if (piVar24[8] != 0) {
                  iVar21 = System.String::get_Length(piVar24[8],0);
                  if (1 < iVar21) {
                    iVar21 = piVar24[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar23 = System.String::Format(0,*(undefined4 *)puVar9,iVar21,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar23,0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar29 = (undefined4 *)puVar2;
                  goto LAB_000e821e;
                }
                goto LAB_000e8268;
              }
              if (iVar21 == 0) {
                iVar21 = piVar24[2];
                iVar25 = piVar24[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar23 = System.String::Format(0,*(undefined4 *)puVar10,iVar21,iVar25,0);
                goto LAB_000e8198;
              }
            }
            iStack_98 = iStack_98 + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar17 = System.String::Concat(0,uVar16,*(undefined4 *)puVar15,0);
          iVar18 = iVar18 + 1;
          if (*(int *)(iVar19 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
      return iVar17;
    }
    func_0x00e97d5c(&uStack_50,0x1e);
    (*(code *)*puStack_4c)(uStack_50,iVar21);
    iVar17 = 1;
  }
  return iVar17;
}



// bool Configure__AddValueSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* value, System_String_o* comment1, System_String_o* comment2, const MethodInfo* method);
// RVA 0xe38b0

int Configure::AddValueSingle
              (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  undefined4 *puVar27;
  int extraout_r2;
  uint uVar28;
  int iStack_6c;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ccec == '\0') {
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    cRam0141ccec = '\x01';
  }
  iVar17 = GetSection(param_1,param_2);
  if ((iVar17 == 0) || (iVar18 = GetValue(param_1,param_2,param_3), iVar18 != 0)) {
    iVar17 = 0;
  }
  else {
    iVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e0);
    Configure.Value::_ctor();
    iVar18 = extraout_r2;
    if (iVar19 != 0) {
      *(int *)(iVar19 + 8) = param_3;
      *(undefined4 *)(iVar19 + 0xc) = 0;
      *(undefined4 *)(iVar19 + 0x10) = param_4;
      *(undefined4 *)(iVar19 + 0x1c) = param_5;
      *(undefined4 *)(iVar19 + 0x20) = param_6;
      iVar18 = *(int *)(iVar17 + 0x14);
    }
    if (iVar19 == 0 || iVar18 == 0) {
      iVar17 = func_0x00e899f0();
      uStack_44 = param_4;
      iStack_40 = param_3;
      if (cRam0141ccd0 == '\0') {
        uVar16 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar16;
        uVar16 = func_0x00e8e7f8(0x13d);
        *(undefined4 *)PTR_DAT_0127d820 = uVar16;
        uVar16 = func_0x00e8e7f8(0x13e);
        *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
        uVar16 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar16;
        uVar16 = func_0x00e8f1d0(0x19b);
        *(undefined4 *)PTR_DAT_0127d908 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19c);
        *(undefined4 *)PTR_DAT_0127d90c = uVar16;
        uVar16 = func_0x00e8f1d0(0x19d);
        *(undefined4 *)PTR_DAT_0127d910 = uVar16;
        uVar16 = func_0x00e8f1d0(0x84);
        *(undefined4 *)PTR_DAT_0127c910 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19e);
        *(undefined4 *)PTR_DAT_0127d914 = uVar16;
        uVar16 = func_0x00e8f1d0(0x19f);
        *(undefined4 *)PTR_DAT_0127d918 = uVar16;
        uVar16 = func_0x00e8f1d0(0x8c);
        *(undefined4 *)PTR_DAT_0127c930 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a0);
        *(undefined4 *)PTR_DAT_0127d91c = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a1);
        *(undefined4 *)PTR_DAT_0127d920 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a2);
        *(undefined4 *)PTR_DAT_0127d924 = uVar16;
        uVar16 = func_0x00e8f1d0(0x1a3);
        cRam0141ccd0 = '\x01';
        *(undefined4 *)PTR_DAT_0127d928 = uVar16;
      }
      puVar1 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar15 = PTR_DAT_0127d928;
      puVar14 = PTR_DAT_0127d924;
      puVar13 = PTR_DAT_0127d920;
      puVar12 = PTR_DAT_0127d91c;
      puVar11 = PTR_DAT_0127d918;
      puVar10 = PTR_DAT_0127d914;
      puVar9 = PTR_DAT_0127d910;
      puVar8 = PTR_DAT_0127d90c;
      puVar7 = PTR_DAT_0127d908;
      puVar6 = PTR_DAT_0127d8e0;
      puVar5 = PTR_DAT_0127d820;
      puVar4 = PTR_DAT_0127c98c;
      puVar3 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c910;
      if (*(int *)(iVar17 + 8) != 0) {
        iVar18 = 0;
        param_3 = **(int **)(*(int *)puVar1 + 0x50);
        while( true ) {
          func_0x00e97d5c(&uStack_4c,0x17);
          iVar19 = (*(code *)*puStack_48)(uStack_4c);
          if (iVar19 <= iVar18) {
            return param_3;
          }
          if (*(int *)(iVar17 + 8) == 0) break;
          func_0x00e97d5c(&uStack_4c,0x15);
          piVar20 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar18);
          if (piVar20 == (int *)0x0) break;
          iVar19 = *(int *)puVar5;
          if (((uint)*(byte *)(*piVar20 + 0xa8) < (uint)*(byte *)(iVar19 + 0xa8)) ||
             (*(int *)(*(int *)(*piVar20 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
              iVar19)) break;
          if (piVar20 != (int *)0x0) {
            iVar19 = piVar20[3];
          }
          if (piVar20 == (int *)0x0 || iVar19 == 0) break;
          iVar19 = System.String::get_Length(iVar19,0);
          if (0 < iVar19) {
            iVar19 = piVar20[3];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar19,0);
            param_3 = System.String::Concat(0,param_3,uVar16,0);
          }
          iVar19 = piVar20[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar16 = System.String::Format(0,*(undefined4 *)puVar8,iVar19,0);
          uVar16 = System.String::Concat(0,param_3,uVar16,0);
          if (piVar20[4] == 0) break;
          iVar19 = System.String::get_Length(piVar20[4],0);
          if (1 < iVar19) {
            iVar19 = piVar20[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar21 = System.String::Format(0,*(undefined4 *)puVar9,iVar19,0);
            uVar16 = System.String::Concat(0,uVar16,uVar21,0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iStack_6c = 0;
          uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
          while( true ) {
            if (piVar20[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_4c,0x17);
            iVar19 = (*(code *)*puStack_48)(uStack_4c);
            if (iVar19 <= iStack_6c) break;
            if (piVar20[5] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_4c,0x15);
            piVar22 = (int *)(*(code *)*puStack_48)(uStack_4c,iStack_6c);
            if (piVar22 == (int *)0x0) goto LAB_000e8268;
            iVar19 = *(int *)puVar6;
            if (((uint)*(byte *)(*piVar22 + 0xa8) < (uint)*(byte *)(iVar19 + 0xa8)) ||
               (*(int *)(*(int *)(*piVar22 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
                iVar19)) goto LAB_000e8268;
            if (piVar22 != (int *)0x0) {
              iVar19 = piVar22[7];
            }
            if (piVar22 == (int *)0x0 || iVar19 == 0) goto LAB_000e8268;
            iVar19 = System.String::get_Length(iVar19,0);
            if (0 < iVar19) {
              iVar19 = piVar22[7];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar21 = System.String::Format(0,*(undefined4 *)puVar7,iVar19,0);
              uVar16 = System.String::Concat(0,uVar16,uVar21,0);
            }
            iVar19 = piVar22[3];
            if (iVar19 == 2) {
              iVar19 = piVar22[2];
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar21 = System.String::Format(0,*(undefined4 *)puVar11,iVar19,0);
              uVar16 = System.String::Concat(0,uVar16,uVar21,0);
              if (piVar22[8] == 0) goto LAB_000e8268;
              iVar19 = System.String::get_Length(piVar22[8],0);
              if (1 < iVar19) {
                iVar19 = piVar22[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar21 = System.String::Format(0,*(undefined4 *)puVar9,iVar19,0);
                uVar16 = System.String::Concat(0,uVar16,uVar21,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar19 = 0;
              uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
              while( true ) {
                if (piVar22[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_4c,0x17);
                iVar23 = (*(code *)*puStack_48)(uStack_4c);
                iVar24 = *(int *)puVar1;
                if (iVar23 <= iVar19) break;
                if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar13,0);
                if (piVar22[6] == 0) goto LAB_000e8268;
                func_0x00e97d5c(&uStack_4c,0x15);
                piVar25 = (int *)(*(code *)*puStack_48)(uStack_4c,iVar19);
                if (piVar25 == (int *)0x0) goto LAB_000e8268;
                uVar28 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
                if (((*(byte *)(*piVar25 + 0xa8) < uVar28) ||
                    (*(int *)(*(int *)(*piVar25 + 0x58) + uVar28 * 4 + -4) != *(int *)puVar4)) ||
                   (piVar25 == (int *)0x0)) goto LAB_000e8268;
                iVar23 = 0;
                while( true ) {
                  func_0x00e97d5c(&uStack_4c,0x17,piVar25);
                  iVar24 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar24 <= iVar23) break;
                  func_0x00e97d5c(&uStack_4c,0x17,piVar25);
                  iVar24 = (*(code *)*puStack_48)(uStack_4c);
                  func_0x00e97d5c(&uStack_4c,0x15,piVar25);
                  param_3 = (*(code *)*puStack_48)(uStack_4c,iVar23);
                  iVar26 = *(int *)puVar1;
                  if (iVar23 == iVar24 + -1) {
                    if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,param_3,0);
                  }
                  else {
                    if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar26 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,param_3,0);
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                  }
                  iVar23 = iVar23 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar14,0);
                iVar19 = iVar19 + 1;
              }
              if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar27 = (undefined4 *)puVar14;
LAB_000e821e:
              uVar16 = System.String::Concat(0,uVar16,*puVar27,0);
            }
            else {
              if (iVar19 == 1) {
                iVar19 = piVar22[2];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                param_3 = 0;
                uVar21 = System.String::Format(0,*(undefined4 *)puVar11,iVar19,0);
                uVar16 = System.String::Concat(0,uVar16,uVar21,0);
                while( true ) {
                  if (piVar22[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x17);
                  iVar19 = (*(code *)*puStack_48)(uStack_4c);
                  if (iVar19 <= param_3) break;
                  if (piVar22[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x17);
                  iVar19 = (*(code *)*puStack_48)(uStack_4c);
                  if (piVar22[5] == 0) goto LAB_000e8268;
                  func_0x00e97d5c(&uStack_4c,0x15);
                  uVar21 = (*(code *)*puStack_48)(uStack_4c,param_3);
                  iVar23 = *(int *)puVar1;
                  if (param_3 == iVar19 + -1) {
                    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,uVar21,0);
                  }
                  else {
                    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) &&
                       (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar16 = System.String::Concat(0,uVar16,uVar21,0);
                    uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
                  }
                  param_3 = param_3 + 1;
                }
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar21 = *(undefined4 *)puVar12;
LAB_000e8198:
                uVar16 = System.String::Concat(0,uVar16,uVar21,0);
                if (piVar22[8] != 0) {
                  iVar19 = System.String::get_Length(piVar22[8],0);
                  if (1 < iVar19) {
                    iVar19 = piVar22[8];
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    uVar21 = System.String::Format(0,*(undefined4 *)puVar9,iVar19,0);
                    uVar16 = System.String::Concat(0,uVar16,uVar21,0);
                  }
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar27 = (undefined4 *)puVar2;
                  goto LAB_000e821e;
                }
                goto LAB_000e8268;
              }
              if (iVar19 == 0) {
                iVar19 = piVar22[2];
                iVar23 = piVar22[4];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar21 = System.String::Format(0,*(undefined4 *)puVar10,iVar19,iVar23,0);
                goto LAB_000e8198;
              }
            }
            iStack_6c = iStack_6c + 1;
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          param_3 = System.String::Concat(0,uVar16,*(undefined4 *)puVar15,0);
          iVar18 = iVar18 + 1;
          if (*(int *)(iVar17 + 8) == 0) break;
        }
      }
LAB_000e8268:
      func_0x00e899f0();
      return param_3;
    }
    func_0x00e97d5c(&uStack_24,0x1e);
    (*(code *)*puStack_20)(uStack_24,iVar19);
    iVar17 = 1;
  }
  return iVar17;
}



// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0xe3964

int Configure::Save(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  uint uVar26;
  int iVar27;
  int unaff_r10;
  int iStack_48;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccd0 == '\0') {
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19b);
    *(undefined4 *)PTR_DAT_0127d908 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19c);
    *(undefined4 *)PTR_DAT_0127d90c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19d);
    *(undefined4 *)PTR_DAT_0127d910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19e);
    *(undefined4 *)PTR_DAT_0127d914 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19f);
    *(undefined4 *)PTR_DAT_0127d918 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a1);
    *(undefined4 *)PTR_DAT_0127d920 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a2);
    *(undefined4 *)PTR_DAT_0127d924 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a3);
    cRam0141ccd0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d928 = uVar16;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar15 = PTR_DAT_0127d928;
  puVar14 = PTR_DAT_0127d924;
  puVar13 = PTR_DAT_0127d920;
  puVar12 = PTR_DAT_0127d91c;
  puVar11 = PTR_DAT_0127d918;
  puVar10 = PTR_DAT_0127d914;
  puVar9 = PTR_DAT_0127d910;
  puVar8 = PTR_DAT_0127d90c;
  puVar7 = PTR_DAT_0127d908;
  puVar6 = PTR_DAT_0127d8e0;
  puVar5 = PTR_DAT_0127d820;
  puVar4 = PTR_DAT_0127c98c;
  puVar3 = PTR_DAT_0127c930;
  puVar2 = PTR_DAT_0127c910;
  if (*(int *)(param_1 + 8) != 0) {
    iVar27 = 0;
    unaff_r10 = **(int **)(*(int *)puVar1 + 0x50);
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar17 = (*(code *)*puStack_24)(uStack_28);
      if (iVar17 <= iVar27) {
        return unaff_r10;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      piVar18 = (int *)(*(code *)*puStack_24)(uStack_28,iVar27);
      if (piVar18 == (int *)0x0) break;
      iVar17 = *(int *)puVar5;
      if (((uint)*(byte *)(*piVar18 + 0xa8) < (uint)*(byte *)(iVar17 + 0xa8)) ||
         (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) != iVar17))
      break;
      if (piVar18 != (int *)0x0) {
        iVar17 = piVar18[3];
      }
      if (piVar18 == (int *)0x0 || iVar17 == 0) break;
      iVar17 = System.String::get_Length(iVar17,0);
      if (0 < iVar17) {
        iVar17 = piVar18[3];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar16 = System.String::Format(0,*(undefined4 *)puVar7,iVar17,0);
        unaff_r10 = System.String::Concat(0,unaff_r10,uVar16,0);
      }
      iVar17 = piVar18[2];
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar16 = System.String::Format(0,*(undefined4 *)puVar8,iVar17,0);
      uVar16 = System.String::Concat(0,unaff_r10,uVar16,0);
      if (piVar18[4] == 0) break;
      iVar17 = System.String::get_Length(piVar18[4],0);
      if (1 < iVar17) {
        iVar17 = piVar18[4];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar17,0);
        uVar16 = System.String::Concat(0,uVar16,uVar19,0);
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_48 = 0;
      uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
      while( true ) {
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar17 = (*(code *)*puStack_24)(uStack_28);
        if (iVar17 <= iStack_48) break;
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x15);
        piVar20 = (int *)(*(code *)*puStack_24)(uStack_28,iStack_48);
        if (piVar20 == (int *)0x0) goto LAB_000e8268;
        iVar17 = *(int *)puVar6;
        if (((uint)*(byte *)(*piVar20 + 0xa8) < (uint)*(byte *)(iVar17 + 0xa8)) ||
           (*(int *)(*(int *)(*piVar20 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) != iVar17)
           ) goto LAB_000e8268;
        if (piVar20 != (int *)0x0) {
          iVar17 = piVar20[7];
        }
        if (piVar20 == (int *)0x0 || iVar17 == 0) goto LAB_000e8268;
        iVar17 = System.String::get_Length(iVar17,0);
        if (0 < iVar17) {
          iVar17 = piVar20[7];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar19 = System.String::Format(0,*(undefined4 *)puVar7,iVar17,0);
          uVar16 = System.String::Concat(0,uVar16,uVar19,0);
        }
        iVar17 = piVar20[3];
        if (iVar17 == 2) {
          iVar17 = piVar20[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar19 = System.String::Format(0,*(undefined4 *)puVar11,iVar17,0);
          uVar16 = System.String::Concat(0,uVar16,uVar19,0);
          if (piVar20[8] == 0) goto LAB_000e8268;
          iVar17 = System.String::get_Length(piVar20[8],0);
          if (1 < iVar17) {
            iVar17 = piVar20[8];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar17,0);
            uVar16 = System.String::Concat(0,uVar16,uVar19,0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar17 = 0;
          uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar2,0);
          while( true ) {
            if (piVar20[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x17);
            iVar21 = (*(code *)*puStack_24)(uStack_28);
            iVar22 = *(int *)puVar1;
            if (iVar21 <= iVar17) break;
            if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar13,0);
            if (piVar20[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x15);
            piVar23 = (int *)(*(code *)*puStack_24)(uStack_28,iVar17);
            if (piVar23 == (int *)0x0) goto LAB_000e8268;
            uVar26 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if (((*(byte *)(*piVar23 + 0xa8) < uVar26) ||
                (*(int *)(*(int *)(*piVar23 + 0x58) + uVar26 * 4 + -4) != *(int *)puVar4)) ||
               (piVar23 == (int *)0x0)) goto LAB_000e8268;
            iVar21 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_28,0x17,piVar23);
              iVar22 = (*(code *)*puStack_24)(uStack_28);
              if (iVar22 <= iVar21) break;
              func_0x00e97d5c(&uStack_28,0x17,piVar23);
              iVar22 = (*(code *)*puStack_24)(uStack_28);
              func_0x00e97d5c(&uStack_28,0x15,piVar23);
              unaff_r10 = (*(code *)*puStack_24)(uStack_28,iVar21);
              iVar24 = *(int *)puVar1;
              if (iVar21 == iVar22 + -1) {
                if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,unaff_r10,0);
              }
              else {
                if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,unaff_r10,0);
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
              }
              iVar21 = iVar21 + 1;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar14,0);
            iVar17 = iVar17 + 1;
          }
          if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar25 = (undefined4 *)puVar14;
LAB_000e821e:
          uVar16 = System.String::Concat(0,uVar16,*puVar25,0);
        }
        else {
          if (iVar17 == 1) {
            iVar17 = piVar20[2];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r10 = 0;
            uVar19 = System.String::Format(0,*(undefined4 *)puVar11,iVar17,0);
            uVar16 = System.String::Concat(0,uVar16,uVar19,0);
            while( true ) {
              if (piVar20[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (iVar17 <= unaff_r10) break;
              if (piVar20[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (piVar20[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x15);
              uVar19 = (*(code *)*puStack_24)(uStack_28,unaff_r10);
              iVar21 = *(int *)puVar1;
              if (unaff_r10 == iVar17 + -1) {
                if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,uVar19,0);
              }
              else {
                if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar16 = System.String::Concat(0,uVar16,uVar19,0);
                uVar16 = System.String::Concat(0,uVar16,*(undefined4 *)puVar3,0);
              }
              unaff_r10 = unaff_r10 + 1;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = *(undefined4 *)puVar12;
LAB_000e8198:
            uVar16 = System.String::Concat(0,uVar16,uVar19,0);
            if (piVar20[8] != 0) {
              iVar17 = System.String::get_Length(piVar20[8],0);
              if (1 < iVar17) {
                iVar17 = piVar20[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar19 = System.String::Format(0,*(undefined4 *)puVar9,iVar17,0);
                uVar16 = System.String::Concat(0,uVar16,uVar19,0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar25 = (undefined4 *)puVar2;
              goto LAB_000e821e;
            }
            goto LAB_000e8268;
          }
          if (iVar17 == 0) {
            iVar17 = piVar20[2];
            iVar21 = piVar20[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar19 = System.String::Format(0,*(undefined4 *)puVar10,iVar17,iVar21,0);
            goto LAB_000e8198;
          }
        }
        iStack_48 = iStack_48 + 1;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat(0,uVar16,*(undefined4 *)puVar15,0);
      iVar27 = iVar27 + 1;
      if (*(int *)(param_1 + 8) == 0) break;
    }
  }
LAB_000e8268:
  func_0x00e899f0();
  return unaff_r10;
}



// System_String_o* Configure__GetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4278

undefined4 Configure::GetSingle(void)

{
  int iVar1;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x10);
}



// Configure_Value_o* Configure__GetValue (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4290

/* WARNING: Type propagation algorithm not settling */

int * Configure::GetValue(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  int iVar9;
  int *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int *****pppppiStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int ****ppppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int ***pppiStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  undefined *puStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  uStack_2c = param_3;
  if (cRam0141cce4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x13e);
    unaff_r8 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141cce4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  iVar3 = GetSection(param_1,param_2);
  puVar1 = PTR_DAT_0127c380;
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  iVar9 = 0;
  piStack_30 = (int *)PTR_DAT_0127d8e0;
  while (piVar5 = &iStack_28, *(int *)(iVar3 + 0x14) != 0) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar4 = (*(code *)*puStack_24)(iStack_28);
    if (iVar4 <= iVar9) {
      return (int *)0x0;
    }
    if (*(int *)(iVar3 + 0x14) == 0) break;
    func_0x00e97d5c(&iStack_28,0x15);
    piVar5 = (int *)(*(code *)*puStack_24)(iStack_28,iVar9);
    unaff_r8 = &iStack_28;
    if (piVar5 == (int *)0x0) break;
    uVar8 = (uint)*(byte *)(*piStack_30 + 0xa8);
    if (((*(byte *)(*piVar5 + 0xa8) < uVar8) ||
        (*(int *)(*(int *)(*piVar5 + 0x58) + uVar8 * 4 + -4) != *piStack_30)) ||
       (piVar5 == (int *)0x0)) break;
    iVar4 = *(int *)puVar1;
    param_1 = piVar5[2];
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::op_Equality(0,param_1,uStack_2c,0);
    if (iVar4 != 0) {
      return piVar5;
    }
    iVar9 = iVar9 + 1;
  }
  func_0x00e899f0();
  uStack_34 = 0xe83b1;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  iVar4 = GetValue();
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 1)) {
    piVar5 = (int *)0xffffffff;
  }
  else {
    if (*(int *)(iVar4 + 0x14) == 0) {
      uVar11 = func_0x00e899f0();
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uStack_44 = 0xe83e7;
      puStack_5c = puVar1;
      piStack_60 = unaff_r8;
      iStack_58 = iVar3;
      piStack_54 = piVar5;
      iStack_50 = param_1;
      iStack_4c = iVar9;
      ppiStack_48 = &piStack_38;
      if (cRam0141ccd4 == '\0') {
        iVar3 = 1;
        uVar6 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      }
      iVar9 = GetValue((int)uVar11,uVar2,extraout_r2);
      if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) != 1)) {
        return (int *)0x0;
      }
      uVar6 = 1;
      if (*(int *)(iVar9 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_68,0x17);
        iVar4 = (*(code *)*puStack_64)(uStack_68);
        bVar10 = extraout_r3 == 0;
        uVar6 = 0;
        if (extraout_r3 >= 0) {
          bVar10 = iVar4 == extraout_r3;
        }
        if (bVar10 || (extraout_r3 < 0 || iVar4 < extraout_r3)) {
          return (int *)0x0;
        }
        if (*(int *)(iVar9 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_68,0x15);
          piVar5 = (int *)(*(code *)*puStack_64)(uStack_68,extraout_r3);
          if (piVar5 == (int *)0x0) {
            return (int *)0x0;
          }
          if (*piVar5 == *(int *)PTR_DAT_0127c380) {
            return piVar5;
          }
          return (int *)0x0;
        }
      }
      func_0x00e899f0(uVar6);
      uStack_6c = 0xe84a3;
      pppiStack_70 = &ppiStack_48;
      iVar4 = GetValue();
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 2)) {
        piVar5 = (int *)0xffffffff;
      }
      else {
        if (*(int *)(iVar4 + 0x18) == 0) {
          uVar12 = func_0x00e899f0();
          uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
          uVar6 = (undefined4)uVar12;
          uStack_7c = 0xe84db;
          uStack_90 = 0x141ccd4;
          iStack_88 = iVar9;
          ppppiStack_80 = &pppiStack_70;
          if (cRam0141ccd8 == '\0') {
            uStack_8c = (int)uVar11;
            uStack_84 = uVar2;
            uVar2 = func_0x00e8e7f8(0xd0);
            uVar11 = CONCAT44(uStack_84,uStack_8c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141ccd8 = '\x01';
          }
          uStack_84 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uStack_8c = (undefined4)uVar11;
          iVar9 = GetValue(uVar6,uVar8,extraout_r2_00);
          if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) != 2)) {
            return (int *)0xffffffff;
          }
          iVar4 = 2;
          if (*(int *)(iVar9 + 0x18) != 0) {
            func_0x00e97d5c(&iStack_9c,0x17);
            iVar7 = (*(code *)*puStack_98)(iStack_9c);
            bVar10 = extraout_r3_00 == 0;
            iVar4 = -1;
            if (extraout_r3_00 >= 0) {
              bVar10 = iVar7 == extraout_r3_00;
            }
            if (bVar10 || (extraout_r3_00 < 0 || iVar7 < extraout_r3_00)) {
              return (int *)0xffffffff;
            }
            if (*(int *)(iVar9 + 0x18) != 0) {
              func_0x00e97d5c(&iStack_9c,0x15);
              piVar5 = (int *)(*(code *)*puStack_98)(iStack_9c,extraout_r3_00);
              iVar4 = 0;
              if (piVar5 != (int *)0x0) {
                uVar8 = (uint)*(byte *)(*piVar5 + 0xa8);
                iVar4 = *(int *)PTR_DAT_0127c98c;
                if (((*(byte *)(iVar4 + 0xa8) <= uVar8) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) ==
                     iVar4)) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_9c,0x17);
                  piVar5 = (int *)(*(code *)*puStack_98)(iStack_9c);
                  return piVar5;
                }
              }
            }
          }
          uVar11 = func_0x00e899f0(iVar4);
          uStack_a0 = 0xe85bd;
          uStack_b8 = 0x141ccd8;
          iStack_b4 = iVar3;
          uStack_b0 = uVar6;
          iStack_ac = iVar9;
          uStack_a8 = uVar8;
          pppppiStack_a4 = &ppppiStack_80;
          if (cRam0141ccdc == '\0') {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            uVar2 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          }
          iVar3 = GetValue((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),extraout_r2_01);
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 2)) {
            return (int *)0x0;
          }
          iVar9 = 2;
          if (*(int *)(iVar3 + 0x18) != 0) {
            func_0x00e97d5c(&uStack_c4,0x17);
            iVar4 = (*(code *)*puStack_c0)(uStack_c4);
            bVar10 = extraout_r3_01 == 0;
            iVar9 = 0;
            if (extraout_r3_01 >= 0) {
              bVar10 = iVar4 == extraout_r3_01;
            }
            if (bVar10 || (extraout_r3_01 < 0 || iVar4 < extraout_r3_01)) {
              return (int *)0x0;
            }
            if (*(int *)(iVar3 + 0x18) != 0) {
              func_0x00e97d5c(&uStack_c4,0x15);
              piVar5 = (int *)(*(code *)*puStack_c0)(uStack_c4,extraout_r3_01);
              iVar9 = 0;
              if (piVar5 != (int *)0x0) {
                iVar9 = *(int *)PTR_DAT_0127c98c;
                if ((((uint)*(byte *)(iVar9 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) ==
                     iVar9)) && (piVar5 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_c4,0x17,piVar5);
                  iVar3 = (*(code *)*puStack_c0)(uStack_c4);
                  bVar10 = iStack_9c == 0;
                  if (-1 < iStack_9c) {
                    bVar10 = iVar3 == iStack_9c;
                  }
                  if (bVar10 || (-1 >= iStack_9c || iVar3 < iStack_9c)) {
                    return (int *)0x0;
                  }
                  func_0x00e97d5c(&uStack_c4,0x15,piVar5);
                  piVar5 = (int *)(*(code *)*puStack_c0)(uStack_c4,iStack_9c);
                  if (piVar5 == (int *)0x0) {
                    return (int *)0x0;
                  }
                  if (*piVar5 == *(int *)PTR_DAT_0127c380) {
                    return piVar5;
                  }
                  return (int *)0x0;
                }
              }
            }
          }
          func_0x00e899f0(iVar9);
          iVar3 = GetValue();
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 0)) {
            return (int *)0x0;
          }
          *(undefined4 *)(iVar3 + 0x10) = extraout_r3_02;
          return (int *)0x1;
        }
        func_0x00e97d5c(&uStack_78,0x17);
        piVar5 = (int *)(*(code *)*puStack_74)(uStack_78);
      }
      return piVar5;
    }
    func_0x00e97d5c(&uStack_40,0x17);
    piVar5 = (int *)(*(code *)*puStack_3c)(uStack_40);
  }
  return piVar5;
}



// int32_t Configure__CountArray (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe43b0

int * Configure::CountArray(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  uint uVar7;
  undefined4 unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint uStack_78;
  int ****ppppiStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 1)) {
    piVar2 = (int *)0xffffffff;
  }
  else {
    if (*(int *)(iVar1 + 0x14) == 0) {
      uVar9 = func_0x00e899f0();
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uStack_14 = 0xe83e7;
      piStack_18 = (int *)((int)register0x00000054 + -8);
      if (cRam0141ccd4 == '\0') {
        unaff_r11 = 1;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccd4 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      }
      iVar1 = GetValue((int)uVar9,uVar5,extraout_r2);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 1)) {
        return (int *)0x0;
      }
      uVar3 = 1;
      if (*(int *)(iVar1 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_38,0x17);
        iVar4 = (*(code *)*puStack_34)(uStack_38);
        bVar8 = extraout_r3 == 0;
        uVar3 = 0;
        if (extraout_r3 >= 0) {
          bVar8 = iVar4 == extraout_r3;
        }
        if (bVar8 || (extraout_r3 < 0 || iVar4 < extraout_r3)) {
          return (int *)0x0;
        }
        if (*(int *)(iVar1 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_38,0x15);
          piVar2 = (int *)(*(code *)*puStack_34)(uStack_38,extraout_r3);
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
          if (*piVar2 == *(int *)PTR_DAT_0127c380) {
            return piVar2;
          }
          return (int *)0x0;
        }
      }
      func_0x00e899f0(uVar3);
      uStack_3c = 0xe84a3;
      ppiStack_40 = &piStack_18;
      iVar4 = GetValue();
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 2)) {
        piVar2 = (int *)0xffffffff;
      }
      else {
        if (*(int *)(iVar4 + 0x18) == 0) {
          uVar10 = func_0x00e899f0();
          uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
          uVar3 = (undefined4)uVar10;
          uStack_4c = 0xe84db;
          uStack_60 = 0x141ccd4;
          iStack_58 = iVar1;
          pppiStack_50 = &ppiStack_40;
          if (cRam0141ccd8 == '\0') {
            uStack_5c = (int)uVar9;
            uStack_54 = uVar5;
            uVar5 = func_0x00e8e7f8(0xd0);
            uVar9 = CONCAT44(uStack_54,uStack_5c);
            *(undefined4 *)PTR_DAT_0127c98c = uVar5;
            cRam0141ccd8 = '\x01';
          }
          uStack_54 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uStack_5c = (undefined4)uVar9;
          iVar1 = GetValue(uVar3,uVar7,extraout_r2_00);
          if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
            return (int *)0xffffffff;
          }
          iVar4 = 2;
          if (*(int *)(iVar1 + 0x18) != 0) {
            func_0x00e97d5c(&iStack_6c,0x17);
            iVar6 = (*(code *)*puStack_68)(iStack_6c);
            bVar8 = extraout_r3_00 == 0;
            iVar4 = -1;
            if (extraout_r3_00 >= 0) {
              bVar8 = iVar6 == extraout_r3_00;
            }
            if (bVar8 || (extraout_r3_00 < 0 || iVar6 < extraout_r3_00)) {
              return (int *)0xffffffff;
            }
            if (*(int *)(iVar1 + 0x18) != 0) {
              func_0x00e97d5c(&iStack_6c,0x15);
              piVar2 = (int *)(*(code *)*puStack_68)(iStack_6c,extraout_r3_00);
              iVar4 = 0;
              if (piVar2 != (int *)0x0) {
                uVar7 = (uint)*(byte *)(*piVar2 + 0xa8);
                iVar4 = *(int *)PTR_DAT_0127c98c;
                if (((*(byte *)(iVar4 + 0xa8) <= uVar7) &&
                    (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) ==
                     iVar4)) && (piVar2 != (int *)0x0)) {
                  func_0x00e97d5c(&iStack_6c,0x17);
                  piVar2 = (int *)(*(code *)*puStack_68)(iStack_6c);
                  return piVar2;
                }
              }
            }
          }
          uVar9 = func_0x00e899f0(iVar4);
          uStack_70 = 0xe85bd;
          uStack_88 = 0x141ccd8;
          uStack_84 = unaff_r11;
          uStack_80 = uVar3;
          iStack_7c = iVar1;
          uStack_78 = uVar7;
          ppppiStack_74 = &pppiStack_50;
          if (cRam0141ccdc == '\0') {
            uVar5 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar5;
            uVar5 = func_0x00e8e7f8(1);
            cRam0141ccdc = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
          }
          iVar1 = GetValue((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),extraout_r2_01);
          if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
            return (int *)0x0;
          }
          iVar4 = 2;
          if (*(int *)(iVar1 + 0x18) != 0) {
            func_0x00e97d5c(&uStack_94,0x17);
            iVar6 = (*(code *)*puStack_90)(uStack_94);
            bVar8 = extraout_r3_01 == 0;
            iVar4 = 0;
            if (extraout_r3_01 >= 0) {
              bVar8 = iVar6 == extraout_r3_01;
            }
            if (bVar8 || (extraout_r3_01 < 0 || iVar6 < extraout_r3_01)) {
              return (int *)0x0;
            }
            if (*(int *)(iVar1 + 0x18) != 0) {
              func_0x00e97d5c(&uStack_94,0x15);
              piVar2 = (int *)(*(code *)*puStack_90)(uStack_94,extraout_r3_01);
              iVar4 = 0;
              if (piVar2 != (int *)0x0) {
                iVar4 = *(int *)PTR_DAT_0127c98c;
                if ((((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(*piVar2 + 0xa8)) &&
                    (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) ==
                     iVar4)) && (piVar2 != (int *)0x0)) {
                  func_0x00e97d5c(&uStack_94,0x17,piVar2);
                  iVar1 = (*(code *)*puStack_90)(uStack_94);
                  bVar8 = iStack_6c == 0;
                  if (-1 < iStack_6c) {
                    bVar8 = iVar1 == iStack_6c;
                  }
                  if (bVar8 || (-1 >= iStack_6c || iVar1 < iStack_6c)) {
                    return (int *)0x0;
                  }
                  func_0x00e97d5c(&uStack_94,0x15,piVar2);
                  piVar2 = (int *)(*(code *)*puStack_90)(uStack_94,iStack_6c);
                  if (piVar2 == (int *)0x0) {
                    return (int *)0x0;
                  }
                  if (*piVar2 == *(int *)PTR_DAT_0127c380) {
                    return piVar2;
                  }
                  return (int *)0x0;
                }
              }
            }
          }
          func_0x00e899f0(iVar4);
          iVar1 = GetValue();
          if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0)) {
            return (int *)0x0;
          }
          *(undefined4 *)(iVar1 + 0x10) = extraout_r3_02;
          return (int *)0x1;
        }
        func_0x00e97d5c(&uStack_48,0x17);
        piVar2 = (int *)(*(code *)*puStack_44)(uStack_48);
      }
      return piVar2;
    }
    func_0x00e97d5c(&iStack_10,0x17);
    piVar2 = (int *)(*(code *)*puStack_c)(iStack_10);
  }
  return piVar2;
}



// System_String_o* Configure__GetArray (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe43e8

int * Configure::GetArray(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint uVar7;
  undefined4 unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  uint uStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccd4 == '\0') {
    unaff_r11 = 1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = GetValue(param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 1)) {
    return (int *)0x0;
  }
  uVar1 = 1;
  if (*(int *)(iVar2 + 0x14) != 0) {
    func_0x00e97d5c(&iStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(iStack_28);
    bVar8 = param_4 == 0;
    uVar1 = 0;
    if (param_4 >= 0) {
      bVar8 = iVar3 == param_4;
    }
    if (bVar8 || (param_4 < 0 || iVar3 < param_4)) {
      return (int *)0x0;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      func_0x00e97d5c(&iStack_28,0x15);
      piVar4 = (int *)(*(code *)*puStack_24)(iStack_28,param_4);
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*piVar4 == *(int *)PTR_DAT_0127c380) {
        return piVar4;
      }
      return (int *)0x0;
    }
  }
  func_0x00e899f0(uVar1);
  uStack_2c = 0xe84a3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  iVar3 = GetValue();
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 2)) {
    piVar4 = (int *)0xffffffff;
  }
  else {
    if (*(int *)(iVar3 + 0x18) == 0) {
      uVar9 = func_0x00e899f0();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar1 = (undefined4)uVar9;
      uStack_3c = 0xe84db;
      uStack_50 = 0x141ccd4;
      iStack_54 = param_4;
      uStack_4c = param_1;
      iStack_48 = iVar2;
      uStack_44 = param_2;
      ppiStack_40 = &piStack_30;
      if (cRam0141ccd8 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141ccd8 = '\x01';
      }
      iVar2 = GetValue(uVar1,uVar7,extraout_r2);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
        return (int *)0xffffffff;
      }
      iVar3 = 2;
      if (*(int *)(iVar2 + 0x18) != 0) {
        func_0x00e97d5c(&iStack_5c,0x17);
        iVar6 = (*(code *)*puStack_58)(iStack_5c);
        bVar8 = extraout_r3 == 0;
        iVar3 = -1;
        if (extraout_r3 >= 0) {
          bVar8 = iVar6 == extraout_r3;
        }
        if (bVar8 || (extraout_r3 < 0 || iVar6 < extraout_r3)) {
          return (int *)0xffffffff;
        }
        if (*(int *)(iVar2 + 0x18) != 0) {
          func_0x00e97d5c(&iStack_5c,0x15);
          piVar4 = (int *)(*(code *)*puStack_58)(iStack_5c,extraout_r3);
          iVar3 = 0;
          if (piVar4 != (int *)0x0) {
            uVar7 = (uint)*(byte *)(*piVar4 + 0xa8);
            iVar3 = *(int *)PTR_DAT_0127c98c;
            if (((*(byte *)(iVar3 + 0xa8) <= uVar7) &&
                (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) ==
                 iVar3)) && (piVar4 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_5c,0x17);
              piVar4 = (int *)(*(code *)*puStack_58)(iStack_5c);
              return piVar4;
            }
          }
        }
      }
      uVar9 = func_0x00e899f0(iVar3);
      uStack_60 = 0xe85bd;
      uStack_78 = 0x141ccd8;
      uStack_74 = unaff_r11;
      uStack_70 = uVar1;
      iStack_6c = iVar2;
      uStack_68 = uVar7;
      pppiStack_64 = &ppiStack_40;
      if (cRam0141ccdc == '\0') {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        uVar1 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      }
      iVar2 = GetValue((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),extraout_r2_00);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
        return (int *)0x0;
      }
      iVar3 = 2;
      if (*(int *)(iVar2 + 0x18) != 0) {
        func_0x00e97d5c(&uStack_84,0x17);
        iVar6 = (*(code *)*puStack_80)(uStack_84);
        bVar8 = extraout_r3_00 == 0;
        iVar3 = 0;
        if (extraout_r3_00 >= 0) {
          bVar8 = iVar6 == extraout_r3_00;
        }
        if (bVar8 || (extraout_r3_00 < 0 || iVar6 < extraout_r3_00)) {
          return (int *)0x0;
        }
        if (*(int *)(iVar2 + 0x18) != 0) {
          func_0x00e97d5c(&uStack_84,0x15);
          piVar4 = (int *)(*(code *)*puStack_80)(uStack_84,extraout_r3_00);
          iVar3 = 0;
          if (piVar4 != (int *)0x0) {
            iVar3 = *(int *)PTR_DAT_0127c98c;
            if ((((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(*piVar4 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) ==
                 iVar3)) && (piVar4 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_84,0x17,piVar4);
              iVar2 = (*(code *)*puStack_80)(uStack_84);
              bVar8 = iStack_5c == 0;
              if (-1 < iStack_5c) {
                bVar8 = iVar2 == iStack_5c;
              }
              if (bVar8 || (-1 >= iStack_5c || iVar2 < iStack_5c)) {
                return (int *)0x0;
              }
              func_0x00e97d5c(&uStack_84,0x15,piVar4);
              piVar4 = (int *)(*(code *)*puStack_80)(uStack_84,iStack_5c);
              if (piVar4 == (int *)0x0) {
                return (int *)0x0;
              }
              if (*piVar4 == *(int *)PTR_DAT_0127c380) {
                return piVar4;
              }
              return (int *)0x0;
            }
          }
        }
      }
      func_0x00e899f0(iVar3);
      iVar2 = GetValue();
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0)) {
        return (int *)0x0;
      }
      *(undefined4 *)(iVar2 + 0x10) = extraout_r3_01;
      return (int *)0x1;
    }
    func_0x00e97d5c(&uStack_38,0x17);
    piVar4 = (int *)(*(code *)*puStack_34)(uStack_38);
  }
  return piVar4;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe44a4

int * Configure::CountArray2(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_50;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
    piVar2 = (int *)0xffffffff;
  }
  else {
    if (*(int *)(iVar1 + 0x18) == 0) {
      uVar7 = func_0x00e899f0();
      if (cRam0141ccd8 == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141ccd8 = '\x01';
      }
      iVar1 = GetValue((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
        return (int *)0xffffffff;
      }
      iVar5 = 2;
      if (*(int *)(iVar1 + 0x18) != 0) {
        func_0x00e97d5c(&iStack_34,0x17);
        iVar4 = (*(code *)*puStack_30)(iStack_34);
        bVar6 = extraout_r3 == 0;
        iVar5 = -1;
        if (extraout_r3 >= 0) {
          bVar6 = iVar4 == extraout_r3;
        }
        if (bVar6 || (extraout_r3 < 0 || iVar4 < extraout_r3)) {
          return (int *)0xffffffff;
        }
        if (*(int *)(iVar1 + 0x18) != 0) {
          func_0x00e97d5c(&iStack_34,0x15);
          piVar2 = (int *)(*(code *)*puStack_30)(iStack_34,extraout_r3);
          iVar5 = 0;
          if (piVar2 != (int *)0x0) {
            iVar5 = *(int *)PTR_DAT_0127c98c;
            if ((((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(*piVar2 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) ==
                 iVar5)) && (piVar2 != (int *)0x0)) {
              func_0x00e97d5c(&iStack_34,0x17);
              piVar2 = (int *)(*(code *)*puStack_30)(iStack_34);
              return piVar2;
            }
          }
        }
      }
      uVar7 = func_0x00e899f0(iVar5);
      uStack_50 = 0x141ccd8;
      if (cRam0141ccdc == '\0') {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        cRam0141ccdc = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      }
      iVar1 = GetValue((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2_00);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
        return (int *)0x0;
      }
      iVar5 = 2;
      if (*(int *)(iVar1 + 0x18) != 0) {
        func_0x00e97d5c(&uStack_5c,0x17);
        iVar4 = (*(code *)*puStack_58)(uStack_5c);
        bVar6 = extraout_r3_00 == 0;
        iVar5 = 0;
        if (extraout_r3_00 >= 0) {
          bVar6 = iVar4 == extraout_r3_00;
        }
        if (bVar6 || (extraout_r3_00 < 0 || iVar4 < extraout_r3_00)) {
          return (int *)0x0;
        }
        if (*(int *)(iVar1 + 0x18) != 0) {
          func_0x00e97d5c(&uStack_5c,0x15);
          piVar2 = (int *)(*(code *)*puStack_58)(uStack_5c,extraout_r3_00);
          iVar5 = 0;
          if (piVar2 != (int *)0x0) {
            iVar5 = *(int *)PTR_DAT_0127c98c;
            if ((((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(*piVar2 + 0xa8)) &&
                (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) ==
                 iVar5)) && (piVar2 != (int *)0x0)) {
              func_0x00e97d5c(&uStack_5c,0x17,piVar2);
              iVar1 = (*(code *)*puStack_58)(uStack_5c);
              bVar6 = iStack_34 == 0;
              if (-1 < iStack_34) {
                bVar6 = iVar1 == iStack_34;
              }
              if (bVar6 || (-1 >= iStack_34 || iVar1 < iStack_34)) {
                return (int *)0x0;
              }
              func_0x00e97d5c(&uStack_5c,0x15,piVar2);
              piVar2 = (int *)(*(code *)*puStack_58)(uStack_5c,iStack_34);
              if (piVar2 == (int *)0x0) {
                return (int *)0x0;
              }
              if (*piVar2 == *(int *)PTR_DAT_0127c380) {
                return piVar2;
              }
              return (int *)0x0;
            }
          }
        }
      }
      func_0x00e899f0(iVar5);
      iVar1 = GetValue();
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0)) {
        return (int *)0x0;
      }
      *(undefined4 *)(iVar1 + 0x10) = extraout_r3_01;
      return (int *)0x1;
    }
    func_0x00e97d5c(&uStack_10,0x17);
    piVar2 = (int *)(*(code *)*puStack_c)(uStack_10);
  }
  return piVar2;
}



// int32_t Configure__CountArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, const MethodInfo* method);
// RVA 0xe44dc

int * Configure::CountArray2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ccd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141ccd8 = '\x01';
  }
  iVar2 = GetValue(param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
    return (int *)0xffffffff;
  }
  iVar4 = 2;
  if (*(int *)(iVar2 + 0x18) != 0) {
    func_0x00e97d5c(&iStack_24,0x17);
    iVar3 = (*(code *)*puStack_20)(iStack_24);
    bVar6 = param_4 == 0;
    iVar4 = -1;
    if (param_4 >= 0) {
      bVar6 = iVar3 == param_4;
    }
    if (bVar6 || (param_4 < 0 || iVar3 < param_4)) {
      return (int *)0xffffffff;
    }
    if (*(int *)(iVar2 + 0x18) != 0) {
      func_0x00e97d5c(&iStack_24,0x15);
      piVar5 = (int *)(*(code *)*puStack_20)(iStack_24,param_4);
      iVar4 = 0;
      if (piVar5 != (int *)0x0) {
        iVar4 = *(int *)PTR_DAT_0127c98c;
        if ((((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
           && (piVar5 != (int *)0x0)) {
          func_0x00e97d5c(&iStack_24,0x17);
          piVar5 = (int *)(*(code *)*puStack_20)(iStack_24);
          return piVar5;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0(iVar4);
  uStack_40 = 0x141ccd8;
  iStack_44 = param_4;
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = GetValue((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
    return (int *)0x0;
  }
  iVar4 = 2;
  if (*(int *)(iVar2 + 0x18) != 0) {
    func_0x00e97d5c(&uStack_4c,0x17);
    iVar3 = (*(code *)*puStack_48)(uStack_4c);
    bVar6 = extraout_r3 == 0;
    iVar4 = 0;
    if (extraout_r3 >= 0) {
      bVar6 = iVar3 == extraout_r3;
    }
    if (bVar6 || (extraout_r3 < 0 || iVar3 < extraout_r3)) {
      return (int *)0x0;
    }
    if (*(int *)(iVar2 + 0x18) != 0) {
      func_0x00e97d5c(&uStack_4c,0x15);
      piVar5 = (int *)(*(code *)*puStack_48)(uStack_4c,extraout_r3);
      iVar4 = 0;
      if (piVar5 != (int *)0x0) {
        iVar4 = *(int *)PTR_DAT_0127c98c;
        if ((((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
           && (piVar5 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_4c,0x17,piVar5);
          iVar2 = (*(code *)*puStack_48)(uStack_4c);
          bVar6 = iStack_24 == 0;
          if (-1 < iStack_24) {
            bVar6 = iVar2 == iStack_24;
          }
          if (bVar6 || (-1 >= iStack_24 || iVar2 < iStack_24)) {
            return (int *)0x0;
          }
          func_0x00e97d5c(&uStack_4c,0x15,piVar5);
          piVar5 = (int *)(*(code *)*puStack_48)(uStack_4c,iStack_24);
          if (piVar5 == (int *)0x0) {
            return (int *)0x0;
          }
          if (*piVar5 == *(int *)PTR_DAT_0127c380) {
            return piVar5;
          }
          return (int *)0x0;
        }
      }
    }
  }
  func_0x00e899f0(iVar4);
  iVar2 = GetValue();
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0)) {
    return (int *)0x0;
  }
  *(undefined4 *)(iVar2 + 0x10) = extraout_r3_00;
  return (int *)0x1;
}



// System_String_o* Configure__GetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, int32_t i, int32_t j, const MethodInfo* method);
// RVA 0xe45bc

int * Configure::GetArray2
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r3;
  bool bVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccdc == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141ccdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = GetValue(param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
    return (int *)0x0;
  }
  iVar4 = 2;
  if (*(int *)(iVar2 + 0x18) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    bVar6 = param_4 == 0;
    iVar4 = 0;
    if (param_4 >= 0) {
      bVar6 = iVar3 == param_4;
    }
    if (bVar6 || (param_4 < 0 || iVar3 < param_4)) {
      return (int *)0x0;
    }
    if (*(int *)(iVar2 + 0x18) != 0) {
      func_0x00e97d5c(&uStack_28,0x15);
      piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,param_4);
      iVar4 = 0;
      if (piVar5 != (int *)0x0) {
        iVar4 = *(int *)PTR_DAT_0127c98c;
        if ((((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
           && (piVar5 != (int *)0x0)) {
          func_0x00e97d5c(&uStack_28,0x17,piVar5);
          iVar2 = (*(code *)*puStack_24)(uStack_28);
          bVar6 = param_5 == 0;
          if (-1 < param_5) {
            bVar6 = iVar2 == param_5;
          }
          if (bVar6 || (-1 >= param_5 || iVar2 < param_5)) {
            return (int *)0x0;
          }
          func_0x00e97d5c(&uStack_28,0x15,piVar5);
          piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,param_5);
          if (piVar5 == (int *)0x0) {
            return (int *)0x0;
          }
          if (*piVar5 == *(int *)PTR_DAT_0127c380) {
            return piVar5;
          }
          return (int *)0x0;
        }
      }
    }
  }
  func_0x00e899f0(iVar4);
  iVar2 = GetValue();
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0)) {
    return (int *)0x0;
  }
  *(undefined4 *)(iVar2 + 0x10) = extraout_r3;
  return (int *)0x1;
}



// bool Configure__SetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* val, const MethodInfo* method);
// RVA 0xe46f8

undefined4 Configure::SetSingle(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0)) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = in_r3;
  return 1;
}



// bool Configure__SetArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0xe4714

undefined4 Configure::SetArray(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 1)) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x14) = in_r3;
  return 1;
}



// bool Configure__SetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0xe4730

undefined4 Configure::SetArray2(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = GetValue();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x18) = in_r3;
  return 1;
}



// Configure_Section_o* Configure__GetSection (Configure_o* __this, System_String_o* section, const MethodInfo* method);
// RVA 0xe474c

int * Configure::GetSection(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cce0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cce0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar2 = PTR_DAT_0127d820;
  puVar1 = PTR_DAT_0127c380;
  if (*(int *)(param_1 + 8) != 0) {
    iVar7 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar7) {
        return (int *)0x0;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,iVar7);
      if (piVar5 == (int *)0x0) break;
      uVar6 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
      if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
          (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar2)) ||
         (piVar5 == (int *)0x0)) break;
      iVar4 = piVar5[2];
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::op_Equality(0,iVar4,param_2,0);
      if (iVar4 != 0) {
        return piVar5;
      }
      iVar7 = iVar7 + 1;
      if (*(int *)(param_1 + 8) == 0) break;
    }
  }
  func_0x00e899f0();
  return (int *)0x0;
}



