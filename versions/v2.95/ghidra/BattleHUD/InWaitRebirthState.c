// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool BattleHUD__InWaitRebirthState (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21977c

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::InWaitRebirthState(BattleHUD *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  undefined1 extraout_r0;
  bool bVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  PlayerState *pPVar18;
  int iVar19;
  int *piVar20;
  Weapon *pWVar21;
  InputController *pIVar22;
  InputInfo *pIVar23;
  UIControl *pUVar24;
  float extraout_r0_00;
  int iVar25;
  UnityEngine_GUILayoutEntry *pUVar26;
  Player *pPVar27;
  float extraout_r0_01;
  UIControlVisible *__this_00;
  Timer *__this_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  Timer *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  Timer *extraout_r0_11;
  undefined4 extraout_r0_12;
  UIImage *pUVar28;
  undefined4 *puVar29;
  uint uVar30;
  uint uVar31;
  UserStateUI *pUVar32;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  void *pvVar33;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UIImage *extraout_r1_02;
  void *extraout_r1_03;
  Timer *extraout_r1_04;
  UIImage *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  UIImage *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  byte *__this_02;
  float fVar34;
  undefined4 unaff_r8;
  undefined1 uVar35;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar36;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  UnityEngine_Color UVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  UnityEngine_Rect UVar45;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5_00;
  ulonglong uVar54;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined4 extraout_s7;
  ulonglong uVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  int *extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar58;
  void *pvVar59;
  void *pvVar60;
  byte *pbVar61;
  undefined8 unaff_d10;
  longlong unaff_d13;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  byte *pbStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  Timer *pTStack_304;
  UIImage *pUStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined4 *puStack_2f4;
  int iStack_2f0;
  longlong lStack_2ec;
  undefined8 uStack_2e4;
  void *pvStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  byte *pbStack_2d0;
  undefined1 auStack_2cc [32];
  undefined1 auStack_2ac [32];
  void *pvStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  byte *pbStack_280;
  undefined1 auStack_27c [32];
  undefined1 auStack_25c [32];
  UIImage UStack_23c;
  undefined1 auStack_1fc [16];
  undefined1 auStack_1ec [16];
  void *pvStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  byte *pbStack_1c8;
  undefined1 auStack_1c4 [12];
  byte *pbStack_1b8;
  undefined1 auStack_1b4 [16];
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [16];
  void *pvStack_184;
  undefined4 uStack_180;
  longlong lStack_17c;
  undefined8 uStack_174;
  longlong lStack_16c;
  void *pvStack_164;
  byte *pbStack_160;
  longlong lStack_15c;
  void *pvStack_154;
  byte *pbStack_150;
  longlong lStack_14c;
  void *pvStack_144;
  byte *pbStack_140;
  longlong lStack_13c;
  void *pvStack_134;
  byte *pbStack_130;
  longlong lStack_12c;
  void *pvStack_124;
  byte *pbStack_120;
  longlong lStack_11c;
  void *pvStack_114;
  byte *pbStack_110;
  longlong lStack_10c;
  void *pvStack_104;
  byte *pbStack_100;
  longlong lStack_fc;
  void *pvStack_f4;
  byte *pbStack_f0;
  longlong lStack_ec;
  void *pvStack_e4;
  byte *pbStack_e0;
  longlong lStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int aiStack_30 [3];
  undefined4 *puStack_24;
  BattleHUD *pBStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e6e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    method = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e8 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    pPVar18 = Player::get_State(__this->player,(void *)0x0);
    puVar14 = PTR_DAT_0127cc68;
    iVar19 = *(int *)PTR_DAT_0127cc68;
    method = (void *)(uint)*(byte *)(iVar19 + 0xad);
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar19 + 0x60), method == (undefined *)0x0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar14;
      method = extraout_r1;
    }
    if (pPVar18 == *(PlayerState **)(*(int *)(iVar19 + 0x50) + 0x10)) {
      return true;
    }
    if (__this->player != (Player *)0x0) {
      pPVar18 = Player::get_State(__this->player,(void *)0x0);
      iVar19 = *(int *)puVar14;
      method = (void *)(uint)*(byte *)(iVar19 + 0xad);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
         (method = *(void **)(iVar19 + 0x60), method == (undefined *)0x0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar14;
        method = extraout_r1_00;
      }
      if (pPVar18 == *(PlayerState **)(*(int *)(iVar19 + 0x50) + 0x24)) {
        return true;
      }
      if (__this->player != (Player *)0x0) {
        pPVar18 = Player::get_State(__this->player,(void *)0x0);
        iVar19 = *(int *)puVar14;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)puVar14;
        }
        return pPVar18 == *(PlayerState **)(*(int *)(iVar19 + 0x50) + 0x28);
      }
    }
  }
  piVar20 = (int *)func_0x00e899f0(0,method);
  iStack_18 = 0x21d845;
  pBStack_20 = __this;
  piStack_1c = aiStack_30 + 10;
  if (((Player *)piVar20[3] == (Player *)0x0) ||
     (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStack_30 + 2,6);
  iVar19 = (*(code *)*puStack_24)(aiStack_30[2]);
  if (iVar19 == 0x11) {
LAB_0021d8ca:
    if ((Player *)piVar20[3] == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar22 = Player::get_inputController((Player *)piVar20[3],(void *)0x0);
      pIVar23 = (InputInfo *)0x0;
      if (pIVar22 != (InputController *)0x0) {
        pIVar23 = pIVar22->inputInfo;
      }
      if (pIVar22 == (InputController *)0x0 || pIVar23 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar23->fire == false) {
        if ((Player *)piVar20[3] != (Player *)0x0) {
          bVar15 = Player::get_JustMakeAShoot((Player *)piVar20[3],(void *)0x0);
          if (bVar15) {
            if ((Player *)piVar20[3] != (Player *)0x0) {
              Player::set_JustMakeAShoot((Player *)piVar20[3],false,(void *)0x0);
              if ((Timer *)piVar20[0x16] != (Timer *)0x0) {
                Timer::Do((Timer *)piVar20[0x16],(void *)0x0);
                if ((UIControl *)piVar20[0x13] != (UIControl *)0x0) {
                  UIControl::set_Visible((UIControl *)piVar20[0x13],true,(void *)0x0);
                  pUVar24 = (UIControl *)piVar20[0x12];
                  if (pUVar24 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021d950;
                  }
                  goto LAB_0021da7c;
                }
              }
            }
          }
          else {
LAB_0021d950:
            if ((Timer *)piVar20[0x16] != (Timer *)0x0) {
              bVar15 = Timer::Ready((Timer *)piVar20[0x16],(void *)0x0);
              pUVar24 = (UIControl *)piVar20[0x13];
              if (pUVar24 != (UIControl *)0x0) {
                if (!bVar15) {
LAB_0021da0a:
                  UIControl::set_Visible(pUVar24,true,(void *)0x0);
                  pUVar24 = (UIControl *)piVar20[0x12];
                  if (pUVar24 == (UIControl *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar15 = false;
LAB_0021da7e:
                  UIControl::set_Visible(pUVar24,bVar15,(void *)0x0);
                  return (bool)extraout_r0;
                }
                UIControl::set_Visible(pUVar24,false,(void *)0x0);
                pUVar24 = (UIControl *)piVar20[0x12];
                if (pUVar24 != (UIControl *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if ((UIControl *)piVar20[0x13] == (UIControl *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)piVar20[0x13],false,(void *)0x0);
      pUVar24 = (UIControl *)piVar20[0x12];
      if (pUVar24 != (UIControl *)0x0) {
LAB_0021d900:
        bVar15 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if (((Player *)piVar20[3] == (Player *)0x0) ||
       (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStack_30 + 2,6);
    iVar19 = (*(code *)*puStack_24)(aiStack_30[2]);
    if (iVar19 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar20[3] == (Player *)0x0) ||
       (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStack_30 + 2,6);
    iVar19 = (*(code *)*puStack_24)(aiStack_30[2]);
    if (iVar19 == 0x29) goto LAB_0021d8ca;
    if ((Player *)piVar20[3] == (Player *)0x0) goto LAB_0021da88;
    pIVar22 = Player::get_inputController((Player *)piVar20[3],(void *)0x0);
    pIVar23 = (InputInfo *)0x0;
    if (pIVar22 != (InputController *)0x0) {
      pIVar23 = pIVar22->inputInfo;
    }
    if (pIVar22 == (InputController *)0x0 || pIVar23 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar23->fire == false) {
LAB_0021da1a:
      if ((UIControl *)piVar20[0x13] != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)piVar20[0x13],false,(void *)0x0);
        pUVar24 = (UIControl *)piVar20[0x12];
        if (pUVar24 != (UIControl *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if ((UIControl *)piVar20[0x13] != (UIControl *)0x0) {
          UIControl::set_Visible((UIControl *)piVar20[0x13],true,(void *)0x0);
          pUVar24 = (UIControl *)piVar20[0x12];
          if (pUVar24 != (UIControl *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if (((Player *)piVar20[3] == (Player *)0x0) ||
       (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar21,(void *)0x0);
    if (extraout_r0_00 <= 0.4) goto LAB_0021da32;
    if ((Player *)piVar20[3] == (Player *)0x0) goto LAB_0021da88;
    bVar15 = Player::get_JustMakeAShoot((Player *)piVar20[3],(void *)0x0);
    if (bVar15) {
      if ((Player *)piVar20[3] != (Player *)0x0) {
        Player::set_JustMakeAShoot((Player *)piVar20[3],false,(void *)0x0);
        if ((Timer *)piVar20[0x16] != (Timer *)0x0) {
          Timer::Do((Timer *)piVar20[0x16],(void *)0x0);
          if ((UIControl *)piVar20[0x13] != (UIControl *)0x0) {
            UIControl::set_Visible((UIControl *)piVar20[0x13],true,(void *)0x0);
            pUVar24 = (UIControl *)piVar20[0x12];
            if (pUVar24 != (UIControl *)0x0) goto LAB_0021da7c;
            pUVar24 = (UIControl *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if ((Timer *)piVar20[0x16] == (Timer *)0x0) goto LAB_0021da88;
    bVar15 = Timer::Ready((Timer *)piVar20[0x16],(void *)0x0);
    pUVar24 = (UIControl *)piVar20[0x13];
    if (pUVar24 == (UIControl *)0x0) goto LAB_0021da88;
    if (bVar15) {
      UIControl::set_Visible(pUVar24,false,(void *)0x0);
      pUVar24 = (UIControl *)piVar20[0x12];
      if (pUVar24 != (UIControl *)0x0) goto LAB_0021d900;
      pUVar24 = (UIControl *)func_0x00e899f0();
    }
    UIControl::set_Visible(pUVar24,true,(void *)0x0);
    pUVar24 = (UIControl *)piVar20[0x12];
    if (pUVar24 != (UIControl *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  iVar19 = *piVar20;
  aiStack_30[0] = piVar20[4];
  aiStack_30[1] = 0x21da95;
  puStack_9c = (undefined1 *)&pbStack_350;
  __this_02 = &bRam0141e6ec;
  fVar34 = (float)(uint)bRam0141e6ec;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b33c;
  puStack_a0 = &UNK_0021e3bf;
  piStack_a4 = aiStack_30;
  __Unwind_SjLj_Register(auStack_c4,&UNK_0021e3bf,piVar20[1],piVar20[2]);
  if (fVar34 == 0.0) {
    fVar34 = -NAN;
    iStack_c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    iStack_c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    iStack_c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    iStack_c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    iStack_c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar58 = (void *)0x0;
  pvVar59 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar61 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_dc = ZEXT48(pvVar59) << 0x20;
  uStack_d4 = CONCAT44(pbVar61,pvVar60);
  lStack_ec = ZEXT48(pvVar59) << 0x20;
  pbStack_e0 = pbVar61;
  pvStack_e4 = pvVar60;
  lStack_fc = ZEXT48(pvVar59) << 0x20;
  pbStack_f0 = pbVar61;
  pvStack_f4 = pvVar60;
  lStack_10c = ZEXT48(pvVar59) << 0x20;
  pbStack_100 = pbVar61;
  pvStack_104 = pvVar60;
  lStack_11c = ZEXT48(pvVar59) << 0x20;
  pbStack_110 = pbVar61;
  pvStack_114 = pvVar60;
  lStack_12c = ZEXT48(pvVar59) << 0x20;
  pbStack_120 = pbVar61;
  pvStack_124 = pvVar60;
  lStack_13c = ZEXT48(pvVar59) << 0x20;
  pbStack_130 = pbVar61;
  pvStack_134 = pvVar60;
  lStack_14c = ZEXT48(pvVar59) << 0x20;
  pbStack_140 = pbVar61;
  pvStack_144 = pvVar60;
  lStack_15c = ZEXT48(pvVar59) << 0x20;
  pbStack_150 = pbVar61;
  pvStack_154 = pvVar60;
  lStack_16c = ZEXT48(pvVar59) << 0x20;
  pbStack_160 = pbVar61;
  pvStack_164 = pvVar60;
  if (*(int *)(iVar19 + 0x5c) == 0) {
LAB_0021e4be:
    uVar35 = 1;
    uVar16 = 1;
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_02 = (byte *)0xffffffff;
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_cc,0x14);
    iStack_c0 = 0xffffffff;
    iVar25 = (*(code *)*puStack_c8)(uStack_cc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var;
    UVar45 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar25 == 0) {
LAB_0021e49a:
      uVar16 = __Unwind_SjLj_Unregister(auStack_c4);
      return (bool)uVar16;
    }
    iStack_2f8 = iVar19;
    if (*(void **)(iVar19 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_02 = (byte *)&lStack_17c;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,*(void **)(iVar19 + 0x5c));
    lStack_dc = lStack_17c;
    uStack_d4 = uStack_174;
    puStack_2f4 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_2fc = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStack_c0 = 0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStack_dc,(void *)*puStack_2f4);
      if (!(bool)uVar16) break;
      iStack_c0 = 0x57;
      pUVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_dc,(void *)*puStack_2fc);
      if (pUVar26 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_c0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_03;
        UVar45 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar26 = extraout_r1_01;
      }
      uVar63 = CONCAT44(pUVar26,pUVar26[1].minWidth);
      if (pUVar26[1].minWidth == 0.0) {
        iStack_c0 = 2;
        uVar63 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_04;
        UVar45 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStack_2f0 = (int)((ulonglong)uVar63 >> 0x20);
      iStack_c0 = 3;
      UIControl::set_Visible((UIControl *)uVar63,true,(void *)0x0);
      pPVar27 = *(Player **)(iStack_2f8 + 0xc);
      if (pPVar27 == (Player *)0x0) {
        iStack_c0 = 4;
        pPVar27 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_05;
        UVar45 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStack_c0 = 5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar27,*(int *)(iStack_2f0 + 0x54),(void *)0x0);
      pUVar24 = *(UIControl **)(iStack_2f0 + 0x3c);
      uVar30 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar24 == (UIControl *)0x0) {
          iStack_c0 = 6;
          pUVar24 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_06;
          UVar45 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStack_c0 = 7;
        UIControl::set_Enable(pUVar24,true,(void *)0x0);
        if (*(char *)(iStack_2f0 + 0x44) != '\0') {
          auVar37._4_12_ = UVar45._4_12_;
          auVar37._0_4_ = *(undefined4 *)(iStack_2f0 + 0x48);
          uVar63 = FloatVectorAdd(auVar37._0_8_,
                                  CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar34 = (float)uVar63;
          *(float *)(iStack_2f0 + 0x48) = fVar34;
          iStack_c0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar34,(float)((ulonglong)uVar63 >> 0x20),(void *)fVar34);
          auVar38._8_8_ = extraout_var_00._4_8_;
          auVar38._4_4_ = extraout_r0_01;
          auVar38._0_4_ = extraout_r0_01;
          *(float *)(iStack_2f0 + 0x48) = extraout_r0_01;
          if (0.0 <= extraout_r0_01) {
            *(undefined4 *)(iStack_2f0 + 0x48) = 0x3f800000;
            auVar46._4_12_ = auVar38._4_12_;
            auVar46._0_4_ = *(undefined4 *)(iStack_2f0 + 0x4c);
            auVar47._12_4_ = extraout_var_00._8_4_;
            auVar47._0_8_ = auVar46._0_8_;
            auVar47._8_4_ = *(undefined4 *)(iStack_2f0 + 0x50);
            uVar63 = FPToFixed(auVar47._0_8_,0,0,3,0x20);
            pUStack_300 = *(UIImage **)(iStack_2f0 + 0x40);
            uVar64 = FPToFixed(auVar47._8_8_,0,0,3,0x20);
            uStack_180 = 0;
            auVar48._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar63,0,0,0,0x20);
            pvStack_184 = (void *)0x0;
            auVar48._8_8_ = FixedToFP(uVar64,0,0,0,0x20);
            iStack_c0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar48._0_8_,(float)auVar48._8_8_,(float)((ulonglong)auVar48._8_8_ >> 0x20),
                       &pvStack_184);
            UVar36 = auVar48._0_8_;
            pUVar28 = pUStack_300;
            if (pUStack_300 == (UIImage *)0x0) {
              iStack_c0 = 10;
              auVar50._0_4_ = func_0x00e899f0();
              auVar50._4_12_ = extraout_var_13;
              UVar36 = auVar50._0_8_;
              pUVar28 = extraout_r3;
            }
            iStack_c0 = 0xb;
            UIImage::SetSize(pUVar28,UVar36,pvStack_184);
            pUStack_300 = *(UIImage **)(iStack_2f0 + 0x40);
            iStack_c0 = 0xc;
            UnityEngine.Color::get_white(auStack_194,(void *)0x0);
            iStack_c0 = 0xd;
            UnityEngine.Color::get_white(auStack_1a4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar30 << 0x20;
            iStack_c0 = 0xe;
            UnityEngine.Color::get_white(auStack_1b4,(void *)0x0);
            iStack_c0 = 0xf;
            UVar42 = UnityEngine.Color::get_white(auStack_1c4,(void *)0x0);
            auVar49._4_12_ = UVar42._4_12_;
            auVar49._0_4_ = pbStack_1b8;
            iStack_c0 = 0x10;
            uStack_34c = 0;
            pbStack_350 = pbStack_1b8;
            UVar45._0_8_ = auVar49._0_8_;
            UVar45._8_8_ = UVar42._8_8_;
            pvStack_1d4 = pvVar58;
            pvStack_1d0 = pvVar59;
            pvStack_1cc = pvVar60;
            pbStack_1c8 = pbVar61;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar45,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                       (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_1d4);
            pUVar28 = pUStack_300;
            if (pUStack_300 == (UIImage *)0x0) {
              iStack_c0 = 0x11;
              pUVar28 = (UIImage *)func_0x00e899f0();
              UVar45.m_YMin = (float)extraout_var_16._0_4_;
              UVar45.m_Width = (float)extraout_var_16._4_4_;
              UVar45.m_Height = (float)extraout_var_16._8_4_;
              UVar45.m_XMin = extraout_s0;
            }
            __this_02 = pbStack_1c8;
            iStack_c0 = 0x12;
            pbStack_350 = pbStack_1c8;
            uStack_34c = 0;
            UIImage::SetColor(pUVar28,(UnityEngine_Color)UVar45,pvStack_1d4);
            pUVar24 = *(UIControl **)(iStack_2f0 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_c0 = 0x13;
              pUVar24 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_17;
              UVar45 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStack_c0 = 0x14;
            UIControl::set_Visible(pUVar24,false,(void *)0x0);
            *(undefined1 *)(iStack_2f0 + 0x44) = 0;
          }
          else {
            pUVar24 = *(UIControl **)(iStack_2f0 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_c0 = 0x15;
              pUVar24 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_12;
              auVar38 = auVar10 << 0x20;
            }
            iStack_c0 = 0x16;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            __this_00 = *(UIControlVisible **)(iStack_2f0 + 0x40);
            if (__this_00 == (UIControlVisible *)0x0) {
              iStack_c0 = 0x17;
              __this_00 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_14;
              auVar38 = auVar11 << 0x20;
            }
            iStack_c0 = 0x18;
            UIControlVisible::ClearClip(__this_00,(void *)0x0);
            auVar39._4_12_ = auVar38._4_12_;
            auVar39._0_4_ = *(undefined4 *)(iStack_2f0 + 0x48);
            auVar40._12_4_ = auVar38._12_4_;
            auVar40._0_8_ = auVar39._0_8_;
            auVar40._8_4_ = *(undefined4 *)(iStack_2f0 + 0x4c);
            uVar63 = FloatVectorMult(auVar40._8_8_,auVar40._0_8_,2,0x20);
            pUStack_300 = *(UIImage **)(iStack_2f0 + 0x40);
            uVar64 = FloatVectorMult(auVar40._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStack_2f0 + 0x50)),2,0x20
                                    );
            uStack_1d8 = 0;
            uVar63 = FPToFixed(uVar63,0,0,3,0x20);
            pvStack_1dc = (void *)0x0;
            uVar64 = FPToFixed(uVar64,0,0,3,0x20);
            iStack_c0 = 0x19;
            auVar41._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar63,0,0,0,0x20);
            auVar41._8_8_ = FixedToFP(uVar64,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar41._0_8_,(float)auVar41._8_8_,(float)((ulonglong)auVar41._8_8_ >> 0x20),
                       &pvStack_1dc);
            UVar36 = auVar41._0_8_;
            pUVar28 = pUStack_300;
            if (pUStack_300 == (UIImage *)0x0) {
              iStack_c0 = 0x1a;
              auVar51._0_4_ = func_0x00e899f0();
              auVar51._4_12_ = extraout_var_15;
              UVar36 = auVar51._0_8_;
              pUVar28 = extraout_r3_00;
            }
            iStack_c0 = 0x1b;
            UIImage::SetSize(pUVar28,UVar36,pvStack_1dc);
            pUStack_300 = *(UIImage **)(iStack_2f0 + 0x40);
            iStack_c0 = 0x1c;
            UnityEngine.Color::get_white(auStack_1ec,(void *)0x0);
            iStack_c0 = 0x1d;
            UnityEngine.Color::get_white(auStack_1fc,(void *)0x0);
            unaff_d13 = (ulonglong)uVar30 << 0x20;
            iStack_c0 = 0x1e;
            UnityEngine.Color::get_white(&UStack_23c.m_ClipRect.m_Height,(void *)0x0);
            iStack_c0 = 0x1f;
            UVar42 = UnityEngine.Color::get_white(&UStack_23c.m_Visible,(void *)0x0);
            auVar43._4_12_ = UVar42._4_12_;
            auVar43._0_4_ = UStack_23c.m_ClipRect.m_Width;
            auVar44._0_8_ = auVar43._0_8_;
            uVar63 = FloatVectorAdd(auVar44._0_8_,0x3f8000003f800000,2);
            auVar44._12_4_ = UVar42.a;
            auVar44._8_4_ = *(undefined4 *)(iStack_2f0 + 0x48);
            UVar45._8_8_ = auVar44._8_8_;
            UVar45._0_8_ = FloatVectorSub(uVar63,UVar45._8_8_,2,0x20);
            iStack_c0 = 0x20;
            uStack_34c = 0;
            pbStack_350 = (byte *)UVar45._0_8_;
            UStack_23c.m_Rect.m_XMin = (float)pvVar58;
            UStack_23c.m_Rect.m_YMin = (float)pvVar59;
            UStack_23c.m_Rect.m_Width = (float)pvVar60;
            UStack_23c.m_Rect.m_Height = (float)pbVar61;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar45,(float)extraout_d2,
                       (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                       (float)((ulonglong)extraout_d3 >> 0x20),&UStack_23c.m_Rect);
            pUVar28 = pUStack_300;
            if (pUStack_300 == (UIImage *)0x0) {
              iStack_c0 = 0x21;
              pUVar28 = (UIImage *)func_0x00e899f0();
              UVar45.m_YMin = (float)extraout_var_18._0_4_;
              UVar45.m_Width = (float)extraout_var_18._4_4_;
              UVar45.m_Height = (float)extraout_var_18._8_4_;
              UVar45.m_XMin = extraout_s0_00;
            }
            __this_02 = (byte *)UStack_23c.m_Rect.m_Height;
            iStack_c0 = 0x22;
            pbStack_350 = (byte *)UStack_23c.m_Rect.m_Height;
            uStack_34c = 0;
            UIImage::SetColor(pUVar28,(UnityEngine_Color)UVar45,(void *)UStack_23c.m_Rect.m_XMin);
          }
        }
      }
      else {
        if (pUVar24 == (UIControl *)0x0) {
          iStack_c0 = 0x23;
          pUVar24 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_07;
          UVar45 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStack_c0 = 0x24;
        UIControl::set_Enable(pUVar24,false,(void *)0x0);
        pPVar27 = *(Player **)(iStack_2f8 + 0xc);
        if (pPVar27 == (Player *)0x0) {
          iStack_c0 = 0x25;
          pPVar27 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_08;
          UVar45 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStack_c0 = 0x26;
        pUVar28 = (UIImage *)Player::GetPowerTimer(pPVar27,*(int *)(iStack_2f0 + 0x54),(void *)0x0);
        if (pUVar28 == (UIImage *)0x0) {
          iStack_c0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_09;
          UVar45 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar28 = extraout_r1_02;
        }
        iStack_c0 = 0x28;
        pUStack_300 = pUVar28;
        bVar15 = Timer::Ready((Timer *)pUVar28,(void *)0x0);
        if (bVar15) {
          uVar63 = CONCAT44(iStack_2f0,*(int *)(iStack_2f8 + 0xc));
          if (*(int *)(iStack_2f8 + 0xc) == 0) {
            iStack_c0 = 0x3e;
            uVar63 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_10;
            UVar45 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStack_c0 = 0x3f;
          __this_01 = Player::GetPowerCDTimer
                                ((Player *)uVar63,*(int *)((int)((ulonglong)uVar63 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_01 == (Timer *)0x0) {
            iStack_c0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_11;
            UVar45 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_01 = extraout_r1_04;
          }
          iStack_c0 = 0x41;
          pTStack_304 = __this_01;
          bVar15 = Timer::Ready(__this_01,(void *)0x0);
          if (!bVar15) {
            pUVar24 = *(UIControl **)(iStack_2f0 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_c0 = 0x42;
              pUVar24 = (UIControl *)func_0x00e899f0();
            }
            iStack_c0 = 0x43;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            pvVar33 = *(void **)(iStack_2f0 + 0x40);
            if (pvVar33 == (void *)0x0) {
              iStack_c0 = 0x44;
              func_0x00e899f0();
              pvVar33 = extraout_r1_07;
            }
            iStack_c0 = 0x45;
            UVar45 = UIImage::get_Rect((UIImage *)(auStack_2ac + 0x10),pvVar33);
            lStack_13c = auStack_2ac._16_8_;
            pvStack_134 = (void *)auStack_2ac._24_4_;
            pbStack_130 = (byte *)auStack_2ac._28_4_;
            iStack_c0 = 0x46;
            UnityEngine.Rect::get_height(UVar45,&lStack_13c);
            iStack_c0 = 0x47;
            uStack_308 = extraout_r0_02;
            Timer::GetTimeSpan(pTStack_304,(void *)0x0);
            iStack_c0 = 0x48;
            uStack_30c = extraout_r0_03;
            Timer::GetTimeSpan((Timer *)pUStack_300,(void *)0x0);
            iStack_c0 = 0x49;
            uStack_310 = extraout_r0_04;
            Timer::GetInterval(pTStack_304,(void *)0x0);
            iStack_c0 = 0x4a;
            pTStack_304 = (Timer *)extraout_r0_05;
            Timer::GetInterval((Timer *)pUStack_300,(void *)0x0);
            uVar64 = FloatVectorSub(CONCAT44(uStack_30c,uStack_30c),CONCAT44(uStack_310,uStack_310),
                                    2,0x20);
            pUVar28 = *(UIImage **)(iStack_2f0 + 0x40);
            uVar63 = FloatVectorSub(CONCAT44(pTStack_304,pTStack_304),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            uVar64 = FloatVectorMult(CONCAT44(uStack_308,uStack_308),uVar64,2,0x20);
            unaff_d13 = CONCAT44(uVar30,(float)uVar64 / (float)uVar63);
            if (pUVar28 == (UIImage *)0x0) {
              iStack_c0 = 0x4b;
              func_0x00e899f0();
              pUVar28 = extraout_r1_10;
            }
            iStack_c0 = 0x4c;
            pUStack_300 = pUVar28;
            UVar45 = UIImage::get_Rect((UIImage *)auStack_2ac,pUVar28);
            lStack_14c = auStack_2ac._0_8_;
            pvStack_144 = (void *)auStack_2ac._8_4_;
            pbStack_140 = (byte *)auStack_2ac._12_4_;
            iStack_c0 = 0x4d;
            UnityEngine.Rect::get_x(UVar45,&lStack_14c);
            pvVar33 = *(void **)(iStack_2f0 + 0x40);
            pTStack_304 = extraout_r0_07;
            if (pvVar33 == (void *)0x0) {
              iStack_c0 = 0x4e;
              func_0x00e899f0();
              pvVar33 = extraout_r1_11;
            }
            iStack_c0 = 0x4f;
            UVar45 = UIImage::get_Rect((UIImage *)(auStack_2cc + 0x10),pvVar33);
            lStack_15c = auStack_2cc._16_8_;
            pvStack_154 = (void *)auStack_2cc._24_4_;
            pbStack_150 = (byte *)auStack_2cc._28_4_;
            iStack_c0 = 0x50;
            UnityEngine.Rect::get_y(UVar45,&lStack_15c);
            pvVar33 = *(void **)(iStack_2f0 + 0x40);
            if (pvVar33 == (void *)0x0) {
              iStack_c0 = 0x51;
              func_0x00e899f0();
              pvVar33 = extraout_r1_12;
            }
            iStack_c0 = 0x52;
            UVar45 = UIImage::get_Rect((UIImage *)auStack_2cc,pvVar33);
            lStack_16c = auStack_2cc._0_8_;
            pvStack_164 = (void *)auStack_2cc._8_4_;
            pbStack_160 = (byte *)auStack_2cc._12_4_;
            iStack_c0 = 0x53;
            UnityEngine.Rect::get_width(UVar45,&lStack_16c);
            UVar45._8_8_ = extraout_var_01._4_8_;
            uVar54 = FPToFixed(unaff_d13,0,0,3,0x20);
            UVar45._0_8_ = FixedToFP((uVar54 << 0x20) + (uVar54 & 0xffffffff),0,0,0,0x20);
            iStack_c0 = 0x54;
            uStack_34c = 0;
            pbStack_350 = (byte *)UVar45._0_8_;
            pvStack_2dc = pvVar58;
            pvStack_2d8 = pvVar59;
            pvStack_2d4 = pvVar60;
            pbStack_2d0 = pbVar61;
            UnityEngine.Rect::_ctor
                      (UVar45,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                       (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_2dc
                      );
            iStack_c0 = 0x55;
            pbStack_350 = pbStack_2d0;
            uStack_34c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStack_300,UVar45,pvStack_2dc);
          }
          *(undefined1 *)(iStack_2f0 + 0x44) = 1;
          *(undefined4 *)(iStack_2f0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar33 = *(void **)(iStack_2f0 + 0x40);
          if (pvVar33 == (void *)0x0) {
            iStack_c0 = 0x29;
            func_0x00e899f0();
            pvVar33 = extraout_r1_03;
          }
          iStack_c0 = 0x2a;
          UVar45 = UIImage::get_Rect(&UStack_23c,pvVar33);
          lStack_ec._0_4_ = UStack_23c.klass;
          lStack_ec._4_4_ = UStack_23c.monitor;
          pvStack_e4 = UStack_23c.m_Parent;
          pbStack_e0 = (byte *)UStack_23c.m_Id;
          iStack_c0 = 0x2b;
          UnityEngine.Rect::get_height(UVar45,&lStack_ec);
          iStack_c0 = 0x2c;
          pTStack_304 = (Timer *)extraout_r0_08;
          Timer::GetTimeSpan((Timer *)pUStack_300,(void *)0x0);
          iStack_c0 = 0x2d;
          uStack_308 = extraout_r0_09;
          Timer::GetInterval((Timer *)pUStack_300,(void *)0x0);
          pUVar24 = *(UIControl **)(iStack_2f0 + 0x40);
          uVar63 = FloatVectorMult(CONCAT44(pTStack_304,pTStack_304),CONCAT44(uStack_308,uStack_308)
                                   ,2,0x20);
          unaff_d13 = CONCAT44(uVar30,(float)uVar63 / extraout_r0_10);
          if (pUVar24 == (UIControl *)0x0) {
            iStack_c0 = 0x2e;
            pUVar24 = (UIControl *)func_0x00e899f0();
          }
          iStack_c0 = 0x2f;
          UIControl::set_Visible(pUVar24,true,(void *)0x0);
          pUVar28 = *(UIImage **)(iStack_2f0 + 0x40);
          if (pUVar28 == (UIImage *)0x0) {
            iStack_c0 = 0x30;
            func_0x00e899f0();
            pUVar28 = extraout_r1_05;
          }
          iStack_c0 = 0x31;
          pUStack_300 = pUVar28;
          UVar45 = UIImage::get_Rect((UIImage *)(auStack_25c + 0x10),pUVar28);
          lStack_fc = auStack_25c._16_8_;
          pvStack_f4 = (void *)auStack_25c._24_4_;
          pbStack_f0 = (byte *)auStack_25c._28_4_;
          iStack_c0 = 0x32;
          UnityEngine.Rect::get_x(UVar45,&lStack_fc);
          pvVar33 = *(void **)(iStack_2f0 + 0x40);
          pTStack_304 = extraout_r0_11;
          if (pvVar33 == (void *)0x0) {
            iStack_c0 = 0x33;
            func_0x00e899f0();
            pvVar33 = extraout_r1_06;
          }
          iStack_c0 = 0x34;
          UVar45 = UIImage::get_Rect((UIImage *)auStack_25c,pvVar33);
          lStack_10c = auStack_25c._0_8_;
          pvStack_104 = (void *)auStack_25c._8_4_;
          pbStack_100 = (byte *)auStack_25c._12_4_;
          iStack_c0 = 0x35;
          UnityEngine.Rect::get_y(UVar45,&lStack_10c);
          pvVar33 = *(void **)(iStack_2f0 + 0x40);
          if (pvVar33 == (void *)0x0) {
            iStack_c0 = 0x36;
            func_0x00e899f0();
            pvVar33 = extraout_r1_08;
          }
          iStack_c0 = 0x37;
          UVar45 = UIImage::get_Rect((UIImage *)(auStack_27c + 0x10),pvVar33);
          lStack_11c = auStack_27c._16_8_;
          pvStack_114 = (void *)auStack_27c._24_4_;
          pbStack_110 = (byte *)auStack_27c._28_4_;
          iStack_c0 = 0x38;
          UnityEngine.Rect::get_width(UVar45,&lStack_11c);
          pvVar33 = *(void **)(iStack_2f0 + 0x40);
          if (pvVar33 == (void *)0x0) {
            iStack_c0 = 0x39;
            func_0x00e899f0();
            pvVar33 = extraout_r1_09;
          }
          iStack_c0 = 0x3a;
          UVar45 = UIImage::get_Rect((UIImage *)auStack_27c,pvVar33);
          lStack_12c = auStack_27c._0_8_;
          pvStack_124 = (void *)auStack_27c._8_4_;
          pbStack_120 = (byte *)auStack_27c._12_4_;
          iStack_c0 = 0x3b;
          UnityEngine.Rect::get_height(UVar45,&lStack_12c);
          UVar45._8_8_ = extraout_var_02._4_8_;
          uVar54 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar63 = FixedToFP((uVar54 << 0x20) + (uVar54 & 0xffffffff),0,0,0,0x20);
          iStack_c0 = 0x3c;
          UVar45._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),uVar63,2,0x20);
          uStack_34c = 0;
          pbStack_350 = (byte *)UVar45._0_8_;
          pvStack_28c = pvVar58;
          pvStack_288 = pvVar59;
          pvStack_284 = pvVar60;
          pbStack_280 = pbVar61;
          UnityEngine.Rect::_ctor
                    (UVar45,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                     (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_28c);
          iStack_c0 = 0x3d;
          pbStack_350 = pbStack_280;
          uStack_34c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStack_300,UVar45,pvStack_28c);
        }
      }
    }
    unaff_r8 = 0;
    fVar34 = 1.4013e-45;
    uVar35 = 0;
    iVar19 = -1;
    lStack_2ec = lStack_dc;
    uStack_2e4 = uStack_d4;
    iStack_c0 = 0xffffffff;
    iVar25 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar25 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      goto LAB_0021e49a;
    }
  }
  iStack_c0 = iVar19;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  iStack_c0 = 0xffffffff;
  puVar29 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar55 = CONCAT44(extraout_s7,extraout_s6);
  uVar54 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar53._4_12_ = extraout_var_19;
  auVar53._0_4_ = extraout_s0_01;
  piVar20 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar35) {
    uVar30 = extraout_r2 >> 3;
    if (*(Player **)(uVar30 + 0xc) != (Player *)0x0) {
      uVar31 = Player::get_Hp(*(Player **)(uVar30 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar31) {
        if (*(Player **)(uVar30 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar30 + 0xc),0,(void *)0x0);
      }
      pUVar32 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar30 + 0xc) != (Player *)0x0) &&
         (iVar19 = Player::get_Hp(*(Player **)(uVar30 + 0xc),(void *)0x0),
         pUVar32 != (UserStateUI *)0x0)) {
        pUVar32->mHp = iVar19;
        return SUB41(pUVar32,0);
      }
    }
LAB_0021e534:
    puVar29 = (undefined4 *)func_0x00e899f0();
    auVar52._4_12_ = extraout_var_20;
    auVar52._0_4_ = __this_02;
    uVar54 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar55 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar53._0_8_ = auVar52._0_8_;
    if (extraout_r2_00 == (float)__this_02) {
      uVar57 = FloatVectorSub(uVar55,CONCAT44(extraout_s13_00,aiStack_30),2,0x20);
      uVar56 = FloatVectorAdd(uVar55,CONCAT44(extraout_s13_00,aiStack_30),2);
      auVar53._12_4_ = fVar34;
      auVar53._8_4_ = fVar34;
      uVar55 = uVar57;
      uVar57 = uVar54;
      goto LAB_0021e622;
    }
    auVar53._12_4_ = fVar34;
    auVar53._8_4_ = fVar34;
    piVar20 = aiStack_30;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar34) {
      uVar57 = FloatVectorSub(uVar54,CONCAT44(extraout_s13_00,aiStack_30),2,0x20);
      uVar54 = FloatVectorAdd(uVar54,CONCAT44(extraout_s13_00,aiStack_30),2);
      uVar56 = uVar55;
      goto LAB_0021e622;
    }
  }
  uVar63 = FloatVectorSub(uVar54,auVar53._0_8_,2,0x20);
  uVar64 = FloatVectorSub(uVar55,auVar53._8_8_,2,0x20);
  uVar67 = FloatVectorAdd(uVar55,uVar55,2);
  uVar65 = CONCAT44((int)((ulonglong)uVar63 >> 0x20),(float)uVar64 / (float)uVar63);
  uVar63 = FloatVectorMult(uVar54,uVar65,2,0x20);
  uVar64 = FloatVectorMult(uVar65,uVar65,2,0x20);
  uVar67 = FloatVectorMult(uVar67,uVar65,2,0x20);
  uVar62 = FloatVectorSub(uVar55,uVar63,2,0x20);
  uVar63 = FloatVectorSub(uVar62,uVar55,2,0x20);
  uVar66 = FloatVectorAdd(uVar62,uVar62,2);
  uVar64 = FloatVectorAdd(uVar64,0x3f8000003f800000,2);
  uVar69 = FloatVectorMult(uVar54,uVar54,2,0x20);
  uVar68 = FloatVectorMult(CONCAT44(uVar17,piVar20),CONCAT44(uVar17,piVar20),2,0x20);
  uVar63 = FloatVectorMult(uVar63,uVar63,2,0x20);
  uVar66 = FloatVectorMult(uVar65,uVar66,2,0x20);
  uVar63 = FloatVectorAdd(uVar69,uVar63,2);
  uVar67 = FloatVectorSub(uVar66,uVar67,2,0x20);
  uVar69 = FloatVectorAdd(uVar54,uVar54,2);
  uVar66 = FloatVectorMult(uVar64,0xc0800000c0800000,2,0x20);
  uVar63 = FloatVectorSub(uVar63,uVar68,2,0x20);
  uVar67 = FloatVectorSub(uVar67,uVar69,2,0x20);
  uVar63 = FloatVectorMult(uVar66,uVar63,2,0x20);
  uVar66 = FloatVectorMult(uVar67,uVar67,2,0x20);
  uVar63 = FloatVectorAdd(uVar66,uVar63,2);
  uVar66 = FloatVectorNeg(uVar67,2,2);
  uVar63 = CONCAT44((int)((ulonglong)uVar63 >> 0x20),SQRT((float)uVar63));
  uVar67 = FloatVectorSub(uVar63,uVar67,2,0x20);
  uVar63 = FloatVectorSub(uVar66,uVar63,2,0x20);
  uVar54 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar63 >> 0x20),(float)uVar63 / (float)uVar64),
                           0x3f0000003f000000,2,0x20);
  uVar57 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar67 >> 0x20),(float)uVar67 / (float)uVar64),
                           0x3f0000003f000000,2,0x20);
  uVar64 = FloatVectorMult(uVar65,uVar54,2,0x20);
  uVar63 = FloatVectorMult(uVar65,uVar57,2,0x20);
  uVar56 = FloatVectorAdd(uVar62,uVar64,2);
  uVar55 = FloatVectorAdd(uVar62,uVar63,2);
LAB_0021e622:
  uVar63 = FloatVectorSub(uVar57,auVar53._0_8_,2,0x20);
  uVar64 = FloatVectorSub(uVar55,auVar53._8_8_,2,0x20);
  uVar65 = FloatVectorSub(uVar54,auVar53._0_8_,2,0x20);
  uVar67 = FloatVectorSub(uVar56,auVar53._8_8_,2,0x20);
  uVar63 = FloatVectorMult(uVar63,uVar63,2,0x20);
  uVar64 = FloatVectorMult(uVar64,uVar64,2,0x20);
  uVar65 = FloatVectorMult(uVar65,uVar65,2,0x20);
  uVar67 = FloatVectorMult(uVar67,uVar67,2,0x20);
  uVar63 = FloatVectorAdd(uVar64,uVar63,2);
  uVar64 = FloatVectorAdd(uVar67,uVar65,2);
  if ((float)uVar63 < (float)uVar64) {
    uVar54 = uVar57 & 0xffffffff;
    uVar56 = uVar55 & 0xffffffff;
  }
  *puVar29 = (int)uVar54;
  puVar29[1] = (int)uVar56;
  return SUB41(puVar29,0);
}
