// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool BattleHUD__InGameFinishState (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2196e0

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::InGameFinishState(BattleHUD *__this,void *method)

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
  int iVar18;
  int iVar19;
  int *piVar20;
  Weapon *pWVar21;
  InputController *pIVar22;
  InputInfo *pIVar23;
  UIControl *pUVar24;
  float extraout_r0_00;
  UnityEngine_GUILayoutEntry *pUVar25;
  Player *pPVar26;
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
  UIImage *pUVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint uVar30;
  UserStateUI *pUVar31;
  undefined *extraout_r1;
  void *pvVar32;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UIImage *extraout_r1_01;
  void *extraout_r1_02;
  Timer *extraout_r1_03;
  UIImage *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  UIImage *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  byte *__this_02;
  PlayerState *pPVar33;
  float fVar34;
  undefined *unaff_r6;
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
  byte *pbStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  Timer *pTStack_314;
  UIImage *pUStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined4 *puStack_304;
  int iStack_300;
  longlong lStack_2fc;
  undefined8 uStack_2f4;
  void *pvStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  byte *pbStack_2e0;
  undefined1 auStack_2dc [32];
  undefined1 auStack_2bc [32];
  void *pvStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  byte *pbStack_290;
  undefined1 auStack_28c [32];
  undefined1 auStack_26c [32];
  UIImage UStack_24c;
  undefined1 auStack_20c [16];
  undefined1 auStack_1fc [16];
  void *pvStack_1ec;
  undefined4 uStack_1e8;
  void *pvStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  byte *pbStack_1d8;
  undefined1 auStack_1d4 [12];
  byte *pbStack_1c8;
  undefined1 auStack_1c4 [16];
  undefined1 auStack_1b4 [16];
  undefined1 auStack_1a4 [16];
  void *pvStack_194;
  undefined4 uStack_190;
  longlong lStack_18c;
  undefined8 uStack_184;
  longlong lStack_17c;
  void *pvStack_174;
  byte *pbStack_170;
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
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  int iStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int *piStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int aiStack_44 [3];
  undefined4 *puStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  BattleHUD *pBStack_28;
  PlayerState *pPStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pPVar33 = (PlayerState *)&cRam0141e6e4;
  if (cRam0141e6e4 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    method = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e4 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    pPVar33 = Player::get_State(__this->player,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cc68;
    iVar18 = *(int *)PTR_DAT_0127cc68;
    method = (void *)(uint)*(byte *)(iVar18 + 0xad);
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (method = *(void **)(iVar18 + 0x60), method == (undefined *)0x0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)unaff_r6;
      method = extraout_r1;
    }
    if (pPVar33 == *(PlayerState **)(*(int *)(iVar18 + 0x50) + 0x1c)) {
      return true;
    }
    if (__this->player != (Player *)0x0) {
      pPVar33 = Player::get_State(__this->player,(void *)0x0);
      iVar18 = *(int *)unaff_r6;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)unaff_r6;
      }
      return pPVar33 == *(PlayerState **)(*(int *)(iVar18 + 0x50) + 0x20);
    }
  }
  iVar18 = func_0x00e899f0(0,method);
  iStack_18 = 0x21d77d;
  pBStack_28 = __this;
  pPStack_24 = pPVar33;
  puStack_20 = unaff_r6;
  piStack_1c = aiStack_44 + 0xf;
  if (cRam0141e6e8 == '\0') {
    uVar17 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar17;
    cRam0141e6e8 = '\x01';
  }
  if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
    pPVar33 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
    puVar14 = PTR_DAT_0127cc68;
    iVar19 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar14;
    }
    if (pPVar33 == *(PlayerState **)(*(int *)(iVar19 + 0x50) + 0x10)) {
      return true;
    }
    if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
      pPVar33 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
      iVar19 = *(int *)puVar14;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar14;
      }
      if (pPVar33 == *(PlayerState **)(*(int *)(iVar19 + 0x50) + 0x24)) {
        return true;
      }
      if (*(Player **)(iVar18 + 0xc) != (Player *)0x0) {
        pPVar33 = Player::get_State(*(Player **)(iVar18 + 0xc),(void *)0x0);
        iVar18 = *(int *)puVar14;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)puVar14;
        }
        return pPVar33 == *(PlayerState **)(*(int *)(iVar18 + 0x50) + 0x28);
      }
    }
  }
  piVar20 = (int *)func_0x00e899f0();
  uStack_2c = 0x21d845;
  iStack_34 = iVar18;
  ppiStack_30 = &piStack_1c;
  if (((Player *)piVar20[3] == (Player *)0x0) ||
     (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(aiStack_44 + 2,6);
  iVar18 = (*(code *)*puStack_38)(aiStack_44[2]);
  if (iVar18 == 0x11) {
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
    func_0x00e97d5c(aiStack_44 + 2,6);
    iVar18 = (*(code *)*puStack_38)(aiStack_44[2]);
    if (iVar18 == 0x12) goto LAB_0021d8ca;
    if (((Player *)piVar20[3] == (Player *)0x0) ||
       (pWVar21 = Player::GetWeapon((Player *)piVar20[3],(void *)0x0), pWVar21 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(aiStack_44 + 2,6);
    iVar18 = (*(code *)*puStack_38)(aiStack_44[2]);
    if (iVar18 == 0x29) goto LAB_0021d8ca;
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
  iVar18 = *piVar20;
  aiStack_44[0] = piVar20[4];
  aiStack_44[1] = 0x21da95;
  puStack_ac = (undefined1 *)&pbStack_360;
  __this_02 = &bRam0141e6ec;
  fVar34 = (float)(uint)bRam0141e6ec;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b33c;
  puStack_b0 = &UNK_0021e3bf;
  piStack_b4 = aiStack_44;
  __Unwind_SjLj_Register(auStack_d4,&UNK_0021e3bf,piVar20[1],piVar20[2]);
  if (fVar34 == 0.0) {
    fVar34 = -NAN;
    iStack_d0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar17;
    iStack_d0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    iStack_d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar17;
    iStack_d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar17;
    iStack_d0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar17;
    bRam0141e6ec = 1;
  }
  pvVar58 = (void *)0x0;
  pvVar59 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar61 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_ec = ZEXT48(pvVar59) << 0x20;
  uStack_e4 = CONCAT44(pbVar61,pvVar60);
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
  lStack_17c = ZEXT48(pvVar59) << 0x20;
  pbStack_170 = pbVar61;
  pvStack_174 = pvVar60;
  if (*(int *)(iVar18 + 0x5c) == 0) {
LAB_0021e4be:
    uVar35 = 1;
    uVar16 = 1;
    iStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_02 = (byte *)0xffffffff;
    iStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_dc,0x14);
    iStack_d0 = 0xffffffff;
    iVar19 = (*(code *)*puStack_d8)(uStack_dc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var;
    UVar45 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar19 == 0) {
LAB_0021e49a:
      uVar16 = __Unwind_SjLj_Unregister(auStack_d4);
      return (bool)uVar16;
    }
    iStack_308 = iVar18;
    if (*(void **)(iVar18 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_02 = (byte *)&lStack_18c;
    iStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,*(void **)(iVar18 + 0x5c));
    lStack_ec = lStack_18c;
    uStack_e4 = uStack_184;
    puStack_304 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_30c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      iStack_d0 = 0x56;
      uVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStack_ec,(void *)*puStack_304);
      if (!(bool)uVar16) break;
      iStack_d0 = 0x57;
      pUVar25 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_ec,(void *)*puStack_30c);
      if (pUVar25 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_d0 = 1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_03;
        UVar45 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar25 = extraout_r1_00;
      }
      uVar63 = CONCAT44(pUVar25,pUVar25[1].minWidth);
      if (pUVar25[1].minWidth == 0.0) {
        iStack_d0 = 2;
        uVar63 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_04;
        UVar45 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStack_300 = (int)((ulonglong)uVar63 >> 0x20);
      iStack_d0 = 3;
      UIControl::set_Visible((UIControl *)uVar63,true,(void *)0x0);
      pPVar26 = *(Player **)(iStack_308 + 0xc);
      if (pPVar26 == (Player *)0x0) {
        iStack_d0 = 4;
        pPVar26 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_05;
        UVar45 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      iStack_d0 = 5;
      bVar15 = Player::IsPowerUpCoolDown(pPVar26,*(int *)(iStack_300 + 0x54),(void *)0x0);
      pUVar24 = *(UIControl **)(iStack_300 + 0x3c);
      uVar29 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar15) {
        if (pUVar24 == (UIControl *)0x0) {
          iStack_d0 = 6;
          pUVar24 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_06;
          UVar45 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        iStack_d0 = 7;
        UIControl::set_Enable(pUVar24,true,(void *)0x0);
        if (*(char *)(iStack_300 + 0x44) != '\0') {
          auVar37._4_12_ = UVar45._4_12_;
          auVar37._0_4_ = *(undefined4 *)(iStack_300 + 0x48);
          uVar63 = FloatVectorAdd(auVar37._0_8_,
                                  CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar34 = (float)uVar63;
          *(float *)(iStack_300 + 0x48) = fVar34;
          iStack_d0 = 8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar34,(float)((ulonglong)uVar63 >> 0x20),(void *)fVar34);
          auVar38._8_8_ = extraout_var_00._4_8_;
          auVar38._4_4_ = extraout_r0_01;
          auVar38._0_4_ = extraout_r0_01;
          *(float *)(iStack_300 + 0x48) = extraout_r0_01;
          if (0.0 <= extraout_r0_01) {
            *(undefined4 *)(iStack_300 + 0x48) = 0x3f800000;
            auVar46._4_12_ = auVar38._4_12_;
            auVar46._0_4_ = *(undefined4 *)(iStack_300 + 0x4c);
            auVar47._12_4_ = extraout_var_00._8_4_;
            auVar47._0_8_ = auVar46._0_8_;
            auVar47._8_4_ = *(undefined4 *)(iStack_300 + 0x50);
            uVar63 = FPToFixed(auVar47._0_8_,0,0,3,0x20);
            pUStack_310 = *(UIImage **)(iStack_300 + 0x40);
            uVar64 = FPToFixed(auVar47._8_8_,0,0,3,0x20);
            uStack_190 = 0;
            auVar48._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar63,0,0,0,0x20);
            pvStack_194 = (void *)0x0;
            auVar48._8_8_ = FixedToFP(uVar64,0,0,0,0x20);
            iStack_d0 = 9;
            UnityEngine.Vector2::_ctor
                      (auVar48._0_8_,(float)auVar48._8_8_,(float)((ulonglong)auVar48._8_8_ >> 0x20),
                       &pvStack_194);
            UVar36 = auVar48._0_8_;
            pUVar27 = pUStack_310;
            if (pUStack_310 == (UIImage *)0x0) {
              iStack_d0 = 10;
              auVar50._0_4_ = func_0x00e899f0();
              auVar50._4_12_ = extraout_var_13;
              UVar36 = auVar50._0_8_;
              pUVar27 = extraout_r3;
            }
            iStack_d0 = 0xb;
            UIImage::SetSize(pUVar27,UVar36,pvStack_194);
            pUStack_310 = *(UIImage **)(iStack_300 + 0x40);
            iStack_d0 = 0xc;
            UnityEngine.Color::get_white(auStack_1a4,(void *)0x0);
            iStack_d0 = 0xd;
            UnityEngine.Color::get_white(auStack_1b4,(void *)0x0);
            unaff_d13 = (ulonglong)uVar29 << 0x20;
            iStack_d0 = 0xe;
            UnityEngine.Color::get_white(auStack_1c4,(void *)0x0);
            iStack_d0 = 0xf;
            UVar42 = UnityEngine.Color::get_white(auStack_1d4,(void *)0x0);
            auVar49._4_12_ = UVar42._4_12_;
            auVar49._0_4_ = pbStack_1c8;
            iStack_d0 = 0x10;
            uStack_35c = 0;
            pbStack_360 = pbStack_1c8;
            UVar45._0_8_ = auVar49._0_8_;
            UVar45._8_8_ = UVar42._8_8_;
            pvStack_1e4 = pvVar58;
            pvStack_1e0 = pvVar59;
            pvStack_1dc = pvVar60;
            pbStack_1d8 = pbVar61;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar45,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                       (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_1e4);
            pUVar27 = pUStack_310;
            if (pUStack_310 == (UIImage *)0x0) {
              iStack_d0 = 0x11;
              pUVar27 = (UIImage *)func_0x00e899f0();
              UVar45.m_YMin = (float)extraout_var_16._0_4_;
              UVar45.m_Width = (float)extraout_var_16._4_4_;
              UVar45.m_Height = (float)extraout_var_16._8_4_;
              UVar45.m_XMin = extraout_s0;
            }
            __this_02 = pbStack_1d8;
            iStack_d0 = 0x12;
            pbStack_360 = pbStack_1d8;
            uStack_35c = 0;
            UIImage::SetColor(pUVar27,(UnityEngine_Color)UVar45,pvStack_1e4);
            pUVar24 = *(UIControl **)(iStack_300 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_d0 = 0x13;
              pUVar24 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_17;
              UVar45 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            iStack_d0 = 0x14;
            UIControl::set_Visible(pUVar24,false,(void *)0x0);
            *(undefined1 *)(iStack_300 + 0x44) = 0;
          }
          else {
            pUVar24 = *(UIControl **)(iStack_300 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_d0 = 0x15;
              pUVar24 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_12;
              auVar38 = auVar10 << 0x20;
            }
            iStack_d0 = 0x16;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            __this_00 = *(UIControlVisible **)(iStack_300 + 0x40);
            if (__this_00 == (UIControlVisible *)0x0) {
              iStack_d0 = 0x17;
              __this_00 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_14;
              auVar38 = auVar11 << 0x20;
            }
            iStack_d0 = 0x18;
            UIControlVisible::ClearClip(__this_00,(void *)0x0);
            auVar39._4_12_ = auVar38._4_12_;
            auVar39._0_4_ = *(undefined4 *)(iStack_300 + 0x48);
            auVar40._12_4_ = auVar38._12_4_;
            auVar40._0_8_ = auVar39._0_8_;
            auVar40._8_4_ = *(undefined4 *)(iStack_300 + 0x4c);
            uVar63 = FloatVectorMult(auVar40._8_8_,auVar40._0_8_,2,0x20);
            pUStack_310 = *(UIImage **)(iStack_300 + 0x40);
            uVar64 = FloatVectorMult(auVar40._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStack_300 + 0x50)),2,0x20
                                    );
            uStack_1e8 = 0;
            uVar63 = FPToFixed(uVar63,0,0,3,0x20);
            pvStack_1ec = (void *)0x0;
            uVar64 = FPToFixed(uVar64,0,0,3,0x20);
            iStack_d0 = 0x19;
            auVar41._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar63,0,0,0,0x20);
            auVar41._8_8_ = FixedToFP(uVar64,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar41._0_8_,(float)auVar41._8_8_,(float)((ulonglong)auVar41._8_8_ >> 0x20),
                       &pvStack_1ec);
            UVar36 = auVar41._0_8_;
            pUVar27 = pUStack_310;
            if (pUStack_310 == (UIImage *)0x0) {
              iStack_d0 = 0x1a;
              auVar51._0_4_ = func_0x00e899f0();
              auVar51._4_12_ = extraout_var_15;
              UVar36 = auVar51._0_8_;
              pUVar27 = extraout_r3_00;
            }
            iStack_d0 = 0x1b;
            UIImage::SetSize(pUVar27,UVar36,pvStack_1ec);
            pUStack_310 = *(UIImage **)(iStack_300 + 0x40);
            iStack_d0 = 0x1c;
            UnityEngine.Color::get_white(auStack_1fc,(void *)0x0);
            iStack_d0 = 0x1d;
            UnityEngine.Color::get_white(auStack_20c,(void *)0x0);
            unaff_d13 = (ulonglong)uVar29 << 0x20;
            iStack_d0 = 0x1e;
            UnityEngine.Color::get_white(&UStack_24c.m_ClipRect.m_Height,(void *)0x0);
            iStack_d0 = 0x1f;
            UVar42 = UnityEngine.Color::get_white(&UStack_24c.m_Visible,(void *)0x0);
            auVar43._4_12_ = UVar42._4_12_;
            auVar43._0_4_ = UStack_24c.m_ClipRect.m_Width;
            auVar44._0_8_ = auVar43._0_8_;
            uVar63 = FloatVectorAdd(auVar44._0_8_,0x3f8000003f800000,2);
            auVar44._12_4_ = UVar42.a;
            auVar44._8_4_ = *(undefined4 *)(iStack_300 + 0x48);
            UVar45._8_8_ = auVar44._8_8_;
            UVar45._0_8_ = FloatVectorSub(uVar63,UVar45._8_8_,2,0x20);
            iStack_d0 = 0x20;
            uStack_35c = 0;
            pbStack_360 = (byte *)UVar45._0_8_;
            UStack_24c.m_Rect.m_XMin = (float)pvVar58;
            UStack_24c.m_Rect.m_YMin = (float)pvVar59;
            UStack_24c.m_Rect.m_Width = (float)pvVar60;
            UStack_24c.m_Rect.m_Height = (float)pbVar61;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar45,(float)extraout_d2,
                       (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                       (float)((ulonglong)extraout_d3 >> 0x20),&UStack_24c.m_Rect);
            pUVar27 = pUStack_310;
            if (pUStack_310 == (UIImage *)0x0) {
              iStack_d0 = 0x21;
              pUVar27 = (UIImage *)func_0x00e899f0();
              UVar45.m_YMin = (float)extraout_var_18._0_4_;
              UVar45.m_Width = (float)extraout_var_18._4_4_;
              UVar45.m_Height = (float)extraout_var_18._8_4_;
              UVar45.m_XMin = extraout_s0_00;
            }
            __this_02 = (byte *)UStack_24c.m_Rect.m_Height;
            iStack_d0 = 0x22;
            pbStack_360 = (byte *)UStack_24c.m_Rect.m_Height;
            uStack_35c = 0;
            UIImage::SetColor(pUVar27,(UnityEngine_Color)UVar45,(void *)UStack_24c.m_Rect.m_XMin);
          }
        }
      }
      else {
        if (pUVar24 == (UIControl *)0x0) {
          iStack_d0 = 0x23;
          pUVar24 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_07;
          UVar45 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        iStack_d0 = 0x24;
        UIControl::set_Enable(pUVar24,false,(void *)0x0);
        pPVar26 = *(Player **)(iStack_308 + 0xc);
        if (pPVar26 == (Player *)0x0) {
          iStack_d0 = 0x25;
          pPVar26 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_08;
          UVar45 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        iStack_d0 = 0x26;
        pUVar27 = (UIImage *)Player::GetPowerTimer(pPVar26,*(int *)(iStack_300 + 0x54),(void *)0x0);
        if (pUVar27 == (UIImage *)0x0) {
          iStack_d0 = 0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_09;
          UVar45 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar27 = extraout_r1_01;
        }
        iStack_d0 = 0x28;
        pUStack_310 = pUVar27;
        bVar15 = Timer::Ready((Timer *)pUVar27,(void *)0x0);
        if (bVar15) {
          uVar63 = CONCAT44(iStack_300,*(int *)(iStack_308 + 0xc));
          if (*(int *)(iStack_308 + 0xc) == 0) {
            iStack_d0 = 0x3e;
            uVar63 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_10;
            UVar45 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          iStack_d0 = 0x3f;
          __this_01 = Player::GetPowerCDTimer
                                ((Player *)uVar63,*(int *)((int)((ulonglong)uVar63 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_01 == (Timer *)0x0) {
            iStack_d0 = 0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_11;
            UVar45 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_01 = extraout_r1_03;
          }
          iStack_d0 = 0x41;
          pTStack_314 = __this_01;
          bVar15 = Timer::Ready(__this_01,(void *)0x0);
          if (!bVar15) {
            pUVar24 = *(UIControl **)(iStack_300 + 0x40);
            if (pUVar24 == (UIControl *)0x0) {
              iStack_d0 = 0x42;
              pUVar24 = (UIControl *)func_0x00e899f0();
            }
            iStack_d0 = 0x43;
            UIControl::set_Visible(pUVar24,true,(void *)0x0);
            pvVar32 = *(void **)(iStack_300 + 0x40);
            if (pvVar32 == (void *)0x0) {
              iStack_d0 = 0x44;
              func_0x00e899f0();
              pvVar32 = extraout_r1_06;
            }
            iStack_d0 = 0x45;
            UVar45 = UIImage::get_Rect((UIImage *)(auStack_2bc + 0x10),pvVar32);
            lStack_14c = auStack_2bc._16_8_;
            pvStack_144 = (void *)auStack_2bc._24_4_;
            pbStack_140 = (byte *)auStack_2bc._28_4_;
            iStack_d0 = 0x46;
            UnityEngine.Rect::get_height(UVar45,&lStack_14c);
            iStack_d0 = 0x47;
            uStack_318 = extraout_r0_02;
            Timer::GetTimeSpan(pTStack_314,(void *)0x0);
            iStack_d0 = 0x48;
            uStack_31c = extraout_r0_03;
            Timer::GetTimeSpan((Timer *)pUStack_310,(void *)0x0);
            iStack_d0 = 0x49;
            uStack_320 = extraout_r0_04;
            Timer::GetInterval(pTStack_314,(void *)0x0);
            iStack_d0 = 0x4a;
            pTStack_314 = (Timer *)extraout_r0_05;
            Timer::GetInterval((Timer *)pUStack_310,(void *)0x0);
            uVar64 = FloatVectorSub(CONCAT44(uStack_31c,uStack_31c),CONCAT44(uStack_320,uStack_320),
                                    2,0x20);
            pUVar27 = *(UIImage **)(iStack_300 + 0x40);
            uVar63 = FloatVectorSub(CONCAT44(pTStack_314,pTStack_314),
                                    CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            uVar64 = FloatVectorMult(CONCAT44(uStack_318,uStack_318),uVar64,2,0x20);
            unaff_d13 = CONCAT44(uVar29,(float)uVar64 / (float)uVar63);
            if (pUVar27 == (UIImage *)0x0) {
              iStack_d0 = 0x4b;
              func_0x00e899f0();
              pUVar27 = extraout_r1_09;
            }
            iStack_d0 = 0x4c;
            pUStack_310 = pUVar27;
            UVar45 = UIImage::get_Rect((UIImage *)auStack_2bc,pUVar27);
            lStack_15c = auStack_2bc._0_8_;
            pvStack_154 = (void *)auStack_2bc._8_4_;
            pbStack_150 = (byte *)auStack_2bc._12_4_;
            iStack_d0 = 0x4d;
            UnityEngine.Rect::get_x(UVar45,&lStack_15c);
            pvVar32 = *(void **)(iStack_300 + 0x40);
            pTStack_314 = extraout_r0_07;
            if (pvVar32 == (void *)0x0) {
              iStack_d0 = 0x4e;
              func_0x00e899f0();
              pvVar32 = extraout_r1_10;
            }
            iStack_d0 = 0x4f;
            UVar45 = UIImage::get_Rect((UIImage *)(auStack_2dc + 0x10),pvVar32);
            lStack_16c = auStack_2dc._16_8_;
            pvStack_164 = (void *)auStack_2dc._24_4_;
            pbStack_160 = (byte *)auStack_2dc._28_4_;
            iStack_d0 = 0x50;
            UnityEngine.Rect::get_y(UVar45,&lStack_16c);
            pvVar32 = *(void **)(iStack_300 + 0x40);
            if (pvVar32 == (void *)0x0) {
              iStack_d0 = 0x51;
              func_0x00e899f0();
              pvVar32 = extraout_r1_11;
            }
            iStack_d0 = 0x52;
            UVar45 = UIImage::get_Rect((UIImage *)auStack_2dc,pvVar32);
            lStack_17c = auStack_2dc._0_8_;
            pvStack_174 = (void *)auStack_2dc._8_4_;
            pbStack_170 = (byte *)auStack_2dc._12_4_;
            iStack_d0 = 0x53;
            UnityEngine.Rect::get_width(UVar45,&lStack_17c);
            UVar45._8_8_ = extraout_var_01._4_8_;
            uVar54 = FPToFixed(unaff_d13,0,0,3,0x20);
            UVar45._0_8_ = FixedToFP((uVar54 << 0x20) + (uVar54 & 0xffffffff),0,0,0,0x20);
            iStack_d0 = 0x54;
            uStack_35c = 0;
            pbStack_360 = (byte *)UVar45._0_8_;
            pvStack_2ec = pvVar58;
            pvStack_2e8 = pvVar59;
            pvStack_2e4 = pvVar60;
            pbStack_2e0 = pbVar61;
            UnityEngine.Rect::_ctor
                      (UVar45,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                       (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_2ec
                      );
            iStack_d0 = 0x55;
            pbStack_360 = pbStack_2e0;
            uStack_35c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStack_310,UVar45,pvStack_2ec);
          }
          *(undefined1 *)(iStack_300 + 0x44) = 1;
          *(undefined4 *)(iStack_300 + 0x48) = 0x3f800000;
        }
        else {
          pvVar32 = *(void **)(iStack_300 + 0x40);
          if (pvVar32 == (void *)0x0) {
            iStack_d0 = 0x29;
            func_0x00e899f0();
            pvVar32 = extraout_r1_02;
          }
          iStack_d0 = 0x2a;
          UVar45 = UIImage::get_Rect(&UStack_24c,pvVar32);
          lStack_fc._0_4_ = UStack_24c.klass;
          lStack_fc._4_4_ = UStack_24c.monitor;
          pvStack_f4 = UStack_24c.m_Parent;
          pbStack_f0 = (byte *)UStack_24c.m_Id;
          iStack_d0 = 0x2b;
          UnityEngine.Rect::get_height(UVar45,&lStack_fc);
          iStack_d0 = 0x2c;
          pTStack_314 = (Timer *)extraout_r0_08;
          Timer::GetTimeSpan((Timer *)pUStack_310,(void *)0x0);
          iStack_d0 = 0x2d;
          uStack_318 = extraout_r0_09;
          Timer::GetInterval((Timer *)pUStack_310,(void *)0x0);
          pUVar24 = *(UIControl **)(iStack_300 + 0x40);
          uVar63 = FloatVectorMult(CONCAT44(pTStack_314,pTStack_314),CONCAT44(uStack_318,uStack_318)
                                   ,2,0x20);
          unaff_d13 = CONCAT44(uVar29,(float)uVar63 / extraout_r0_10);
          if (pUVar24 == (UIControl *)0x0) {
            iStack_d0 = 0x2e;
            pUVar24 = (UIControl *)func_0x00e899f0();
          }
          iStack_d0 = 0x2f;
          UIControl::set_Visible(pUVar24,true,(void *)0x0);
          pUVar27 = *(UIImage **)(iStack_300 + 0x40);
          if (pUVar27 == (UIImage *)0x0) {
            iStack_d0 = 0x30;
            func_0x00e899f0();
            pUVar27 = extraout_r1_04;
          }
          iStack_d0 = 0x31;
          pUStack_310 = pUVar27;
          UVar45 = UIImage::get_Rect((UIImage *)(auStack_26c + 0x10),pUVar27);
          lStack_10c = auStack_26c._16_8_;
          pvStack_104 = (void *)auStack_26c._24_4_;
          pbStack_100 = (byte *)auStack_26c._28_4_;
          iStack_d0 = 0x32;
          UnityEngine.Rect::get_x(UVar45,&lStack_10c);
          pvVar32 = *(void **)(iStack_300 + 0x40);
          pTStack_314 = extraout_r0_11;
          if (pvVar32 == (void *)0x0) {
            iStack_d0 = 0x33;
            func_0x00e899f0();
            pvVar32 = extraout_r1_05;
          }
          iStack_d0 = 0x34;
          UVar45 = UIImage::get_Rect((UIImage *)auStack_26c,pvVar32);
          lStack_11c = auStack_26c._0_8_;
          pvStack_114 = (void *)auStack_26c._8_4_;
          pbStack_110 = (byte *)auStack_26c._12_4_;
          iStack_d0 = 0x35;
          UnityEngine.Rect::get_y(UVar45,&lStack_11c);
          pvVar32 = *(void **)(iStack_300 + 0x40);
          if (pvVar32 == (void *)0x0) {
            iStack_d0 = 0x36;
            func_0x00e899f0();
            pvVar32 = extraout_r1_07;
          }
          iStack_d0 = 0x37;
          UVar45 = UIImage::get_Rect((UIImage *)(auStack_28c + 0x10),pvVar32);
          lStack_12c = auStack_28c._16_8_;
          pvStack_124 = (void *)auStack_28c._24_4_;
          pbStack_120 = (byte *)auStack_28c._28_4_;
          iStack_d0 = 0x38;
          UnityEngine.Rect::get_width(UVar45,&lStack_12c);
          pvVar32 = *(void **)(iStack_300 + 0x40);
          if (pvVar32 == (void *)0x0) {
            iStack_d0 = 0x39;
            func_0x00e899f0();
            pvVar32 = extraout_r1_08;
          }
          iStack_d0 = 0x3a;
          UVar45 = UIImage::get_Rect((UIImage *)auStack_28c,pvVar32);
          lStack_13c = auStack_28c._0_8_;
          pvStack_134 = (void *)auStack_28c._8_4_;
          pbStack_130 = (byte *)auStack_28c._12_4_;
          iStack_d0 = 0x3b;
          UnityEngine.Rect::get_height(UVar45,&lStack_13c);
          UVar45._8_8_ = extraout_var_02._4_8_;
          uVar54 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar63 = FixedToFP((uVar54 << 0x20) + (uVar54 & 0xffffffff),0,0,0,0x20);
          iStack_d0 = 0x3c;
          UVar45._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),uVar63,2,0x20);
          uStack_35c = 0;
          pbStack_360 = (byte *)UVar45._0_8_;
          pvStack_29c = pvVar58;
          pvStack_298 = pvVar59;
          pvStack_294 = pvVar60;
          pbStack_290 = pbVar61;
          UnityEngine.Rect::_ctor
                    (UVar45,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                     (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_29c);
          iStack_d0 = 0x3d;
          pbStack_360 = pbStack_290;
          uStack_35c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStack_310,UVar45,pvStack_29c);
        }
      }
    }
    unaff_r8 = 0;
    fVar34 = 1.4013e-45;
    uVar35 = 0;
    iVar18 = -1;
    lStack_2fc = lStack_ec;
    uStack_2f4 = uStack_e4;
    iStack_d0 = 0xffffffff;
    iVar19 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar19 != 0) {
      iStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_d0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      goto LAB_0021e49a;
    }
  }
  iStack_d0 = iVar18;
  func_0x00e899f0();
  iStack_d0 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  iStack_d0 = 0xffffffff;
  puVar28 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar55 = CONCAT44(extraout_s7,extraout_s6);
  uVar54 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar53._4_12_ = extraout_var_19;
  auVar53._0_4_ = extraout_s0_01;
  piVar20 = extraout_s12;
  uVar17 = extraout_s13;
  if (!(bool)uVar16 || (bool)uVar35) {
    uVar29 = extraout_r2 >> 3;
    if (*(Player **)(uVar29 + 0xc) != (Player *)0x0) {
      uVar30 = Player::get_Hp(*(Player **)(uVar29 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar30) {
        if (*(Player **)(uVar29 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar29 + 0xc),0,(void *)0x0);
      }
      pUVar31 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar29 + 0xc) != (Player *)0x0) &&
         (iVar18 = Player::get_Hp(*(Player **)(uVar29 + 0xc),(void *)0x0),
         pUVar31 != (UserStateUI *)0x0)) {
        pUVar31->mHp = iVar18;
        return SUB41(pUVar31,0);
      }
    }
LAB_0021e534:
    puVar28 = (undefined4 *)func_0x00e899f0();
    auVar52._4_12_ = extraout_var_20;
    auVar52._0_4_ = __this_02;
    uVar54 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar55 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar53._0_8_ = auVar52._0_8_;
    if (extraout_r2_00 == (float)__this_02) {
      uVar57 = FloatVectorSub(uVar55,CONCAT44(extraout_s13_00,aiStack_44),2,0x20);
      uVar56 = FloatVectorAdd(uVar55,CONCAT44(extraout_s13_00,aiStack_44),2);
      auVar53._12_4_ = fVar34;
      auVar53._8_4_ = fVar34;
      uVar55 = uVar57;
      uVar57 = uVar54;
      goto LAB_0021e622;
    }
    auVar53._12_4_ = fVar34;
    auVar53._8_4_ = fVar34;
    piVar20 = aiStack_44;
    uVar17 = extraout_s13_00;
    if (extraout_r3_01 == fVar34) {
      uVar57 = FloatVectorSub(uVar54,CONCAT44(extraout_s13_00,aiStack_44),2,0x20);
      uVar54 = FloatVectorAdd(uVar54,CONCAT44(extraout_s13_00,aiStack_44),2);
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
  *puVar28 = (int)uVar54;
  puVar28[1] = (int)uVar56;
  return SUB41(puVar28,0);
}
