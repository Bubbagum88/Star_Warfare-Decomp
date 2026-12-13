// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__UpdateAimIcon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x219844

/* WARNING: Instruction at (ram,0x0021e5b8) overlaps instruction at (ram,0x0021e5b6)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdateAimIcon(BattleHUD *__this,void *method)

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
  bool bVar14;
  undefined1 uVar15;
  Weapon *pWVar16;
  int iVar17;
  InputController *pIVar18;
  InputInfo *pIVar19;
  UIImage *pUVar20;
  float extraout_r0;
  void *pvVar21;
  undefined4 uVar22;
  UnityEngine_GUILayoutEntry *pUVar23;
  Player *pPVar24;
  UIControl *pUVar25;
  float extraout_r0_00;
  UIControlVisible *__this_00;
  Timer *__this_01;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  Timer *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  Timer *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  UserStateUI *pUVar29;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UIImage *extraout_r1_00;
  void *extraout_r1_01;
  Timer *extraout_r1_02;
  UIImage *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  UIImage *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  uint extraout_r2;
  float extraout_r2_00;
  UIImage *extraout_r3;
  UIImage *extraout_r3_00;
  float extraout_r3_01;
  byte *__this_02;
  float fVar30;
  undefined4 unaff_r8;
  undefined1 uVar31;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar32;
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  UnityEngine_Color UVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  UnityEngine_Rect UVar41;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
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
  undefined1 auVar46 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5_00;
  ulonglong uVar50;
  undefined4 extraout_s6;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined8 extraout_d3_02;
  undefined4 extraout_s7;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  UserState **extraout_s12;
  UserState **ppUVar54;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  void *pvVar55;
  void *pvVar56;
  void *pvVar57;
  byte *pbVar58;
  undefined8 unaff_d10;
  longlong unaff_d13;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  byte *pbStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  Timer *pTStack_2f4;
  UIImage *pUStack_2f0;
  undefined4 *puStack_2ec;
  void *pvStack_2e8;
  undefined4 *puStack_2e4;
  int iStack_2e0;
  longlong lStack_2dc;
  undefined8 uStack_2d4;
  void *pvStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  byte *pbStack_2c0;
  undefined1 auStack_2bc [32];
  undefined1 auStack_29c [32];
  void *pvStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  byte *pbStack_270;
  undefined1 auStack_26c [32];
  undefined1 auStack_24c [32];
  UIImage UStack_22c;
  undefined1 auStack_1ec [16];
  undefined1 auStack_1dc [16];
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  byte *pbStack_1b8;
  undefined1 auStack_1b4 [12];
  byte *pbStack_1a8;
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [16];
  undefined1 auStack_184 [16];
  void *pvStack_174;
  undefined4 uStack_170;
  longlong lStack_16c;
  undefined8 uStack_164;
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
  void *pvStack_d4;
  byte *pbStack_d0;
  longlong lStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  UserState **ppUStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  UserState *pUStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((__this->player == (Player *)0x0) ||
     (pWVar16 = Player::GetWeapon(__this->player,(void *)0x0), pWVar16 == (Weapon *)0x0))
  goto LAB_0021da88;
  func_0x00e97d5c(&uStack_14,6);
  iVar17 = (*(code *)*puStack_10)(uStack_14);
  if (iVar17 == 0x11) {
LAB_0021d8ca:
    if (__this->player == (Player *)0x0) {
LAB_0021da88:
      func_0x00e899f0();
    }
    else {
      pIVar18 = Player::get_inputController(__this->player,(void *)0x0);
      pIVar19 = (InputInfo *)0x0;
      if (pIVar18 != (InputController *)0x0) {
        pIVar19 = pIVar18->inputInfo;
      }
      if (pIVar18 == (InputController *)0x0 || pIVar19 == (InputInfo *)0x0) goto LAB_0021da88;
      if (pIVar19->fire == false) {
        if (__this->player != (Player *)0x0) {
          bVar14 = Player::get_JustMakeAShoot(__this->player,(void *)0x0);
          if (bVar14) {
            if (__this->player != (Player *)0x0) {
              Player::set_JustMakeAShoot(__this->player,false,(void *)0x0);
              if (__this->aimTimer != (Timer *)0x0) {
                Timer::Do(__this->aimTimer,(void *)0x0);
                if (__this->aimOnFireImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->aimOnFireImg,true,(void *)0x0);
                  pUVar20 = __this->aimImg;
                  if (pUVar20 == (UIImage *)0x0) {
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
            if (__this->aimTimer != (Timer *)0x0) {
              bVar14 = Timer::Ready(__this->aimTimer,(void *)0x0);
              pUVar20 = __this->aimOnFireImg;
              if (pUVar20 != (UIImage *)0x0) {
                if (!bVar14) {
LAB_0021da0a:
                  UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
                  pUVar20 = __this->aimImg;
                  if (pUVar20 == (UIImage *)0x0) {
                    func_0x00e899f0();
                    goto LAB_0021da1a;
                  }
LAB_0021da7c:
                  bVar14 = false;
LAB_0021da7e:
                  UIControl::set_Visible((UIControl *)pUVar20,bVar14,(void *)0x0);
                  return;
                }
                UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
                pUVar20 = __this->aimImg;
                if (pUVar20 != (UIImage *)0x0) goto LAB_0021d900;
              }
            }
          }
        }
        goto LAB_0021da88;
      }
      if (__this->aimOnFireImg == (UIImage *)0x0) goto LAB_0021da88;
      UIControl::set_Visible((UIControl *)__this->aimOnFireImg,false,(void *)0x0);
      pUVar20 = __this->aimImg;
      if (pUVar20 != (UIImage *)0x0) {
LAB_0021d900:
        bVar14 = true;
        goto LAB_0021da7e;
      }
    }
    func_0x00e899f0();
  }
  else {
    if ((__this->player == (Player *)0x0) ||
       (pWVar16 = Player::GetWeapon(__this->player,(void *)0x0), pWVar16 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(&uStack_14,6);
    iVar17 = (*(code *)*puStack_10)(uStack_14);
    if (iVar17 == 0x12) goto LAB_0021d8ca;
    if ((__this->player == (Player *)0x0) ||
       (pWVar16 = Player::GetWeapon(__this->player,(void *)0x0), pWVar16 == (Weapon *)0x0))
    goto LAB_0021da88;
    func_0x00e97d5c(&uStack_14,6);
    iVar17 = (*(code *)*puStack_10)(uStack_14);
    if (iVar17 == 0x29) goto LAB_0021d8ca;
    if (__this->player == (Player *)0x0) goto LAB_0021da88;
    pIVar18 = Player::get_inputController(__this->player,(void *)0x0);
    pIVar19 = (InputInfo *)0x0;
    if (pIVar18 != (InputController *)0x0) {
      pIVar19 = pIVar18->inputInfo;
    }
    if (pIVar18 == (InputController *)0x0 || pIVar19 == (InputInfo *)0x0) goto LAB_0021da88;
    if (pIVar19->fire == false) {
LAB_0021da1a:
      if (__this->aimOnFireImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->aimOnFireImg,false,(void *)0x0);
        pUVar20 = __this->aimImg;
        if (pUVar20 != (UIImage *)0x0) goto LAB_0021d900;
        func_0x00e899f0();
LAB_0021da32:
        if (__this->aimOnFireImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->aimOnFireImg,true,(void *)0x0);
          pUVar20 = __this->aimImg;
          if (pUVar20 != (UIImage *)0x0) goto LAB_0021da7c;
        }
      }
      goto LAB_0021da88;
    }
    if ((__this->player == (Player *)0x0) ||
       (pWVar16 = Player::GetWeapon(__this->player,(void *)0x0), pWVar16 == (Weapon *)0x0))
    goto LAB_0021da88;
    Weapon::get_AttackFrequency(pWVar16,(void *)0x0);
    if (extraout_r0 <= 0.4) goto LAB_0021da32;
    if (__this->player == (Player *)0x0) goto LAB_0021da88;
    bVar14 = Player::get_JustMakeAShoot(__this->player,(void *)0x0);
    if (bVar14) {
      if (__this->player != (Player *)0x0) {
        Player::set_JustMakeAShoot(__this->player,false,(void *)0x0);
        if (__this->aimTimer != (Timer *)0x0) {
          Timer::Do(__this->aimTimer,(void *)0x0);
          if (__this->aimOnFireImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->aimOnFireImg,true,(void *)0x0);
            pUVar20 = __this->aimImg;
            if (pUVar20 != (UIImage *)0x0) goto LAB_0021da7c;
            pUVar20 = (UIImage *)func_0x00e899f0();
            goto LAB_0021da0a;
          }
        }
      }
      goto LAB_0021da88;
    }
    if (__this->aimTimer == (Timer *)0x0) goto LAB_0021da88;
    bVar14 = Timer::Ready(__this->aimTimer,(void *)0x0);
    pUVar20 = __this->aimOnFireImg;
    if (pUVar20 == (UIImage *)0x0) goto LAB_0021da88;
    if (bVar14) {
      UIControl::set_Visible((UIControl *)pUVar20,false,(void *)0x0);
      pUVar20 = __this->aimImg;
      if (pUVar20 != (UIImage *)0x0) goto LAB_0021d900;
      pUVar20 = (UIImage *)func_0x00e899f0();
    }
    UIControl::set_Visible((UIControl *)pUVar20,true,(void *)0x0);
    pUVar20 = __this->aimImg;
    if (pUVar20 != (UIImage *)0x0) goto LAB_0021da7c;
  }
  func_0x00e899f0();
  pvVar21 = __this->klass;
  pUStack_1c = __this->userState;
  uStack_18 = 0x21da95;
  puStack_8c = (undefined1 *)&pbStack_340;
  __this_02 = &bRam0141e6ec;
  fVar30 = (float)(uint)bRam0141e6ec;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b33c;
  puStack_90 = &UNK_0021e3bf;
  ppUStack_94 = &pUStack_1c;
  __Unwind_SjLj_Register(auStack_b4,&UNK_0021e3bf,__this->monitor,__this->stateMgr);
  if (fVar30 == 0.0) {
    fVar30 = -NAN;
    pvStack_b0 = (void *)0xffffffff;
    uVar22 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar22;
    pvStack_b0 = (void *)0xffffffff;
    uVar22 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar22;
    pvStack_b0 = (void *)0xffffffff;
    uVar22 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar22;
    pvStack_b0 = (void *)0xffffffff;
    uVar22 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar22;
    pvStack_b0 = (void *)0xffffffff;
    uVar22 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar22;
    bRam0141e6ec = 1;
  }
  pvVar55 = (void *)0x0;
  pvVar56 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar57 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pbVar58 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_cc = ZEXT48(pvVar56) << 0x20;
  uStack_c4 = CONCAT44(pbVar58,pvVar57);
  lStack_dc = ZEXT48(pvVar56) << 0x20;
  pbStack_d0 = pbVar58;
  pvStack_d4 = pvVar57;
  lStack_ec = ZEXT48(pvVar56) << 0x20;
  pbStack_e0 = pbVar58;
  pvStack_e4 = pvVar57;
  lStack_fc = ZEXT48(pvVar56) << 0x20;
  pbStack_f0 = pbVar58;
  pvStack_f4 = pvVar57;
  lStack_10c = ZEXT48(pvVar56) << 0x20;
  pbStack_100 = pbVar58;
  pvStack_104 = pvVar57;
  lStack_11c = ZEXT48(pvVar56) << 0x20;
  pbStack_110 = pbVar58;
  pvStack_114 = pvVar57;
  lStack_12c = ZEXT48(pvVar56) << 0x20;
  pbStack_120 = pbVar58;
  pvStack_124 = pvVar57;
  lStack_13c = ZEXT48(pvVar56) << 0x20;
  pbStack_130 = pbVar58;
  pvStack_134 = pvVar57;
  lStack_14c = ZEXT48(pvVar56) << 0x20;
  pbStack_140 = pbVar58;
  pvStack_144 = pvVar57;
  lStack_15c = ZEXT48(pvVar56) << 0x20;
  pbStack_150 = pbVar58;
  pvStack_154 = pvVar57;
  if (*(int *)((int)pvVar21 + 0x5c) == 0) {
LAB_0021e4be:
    uVar31 = 1;
    uVar15 = 1;
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_02 = (byte *)0xffffffff;
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e97d5c(&uStack_bc,0x14);
    pvStack_b0 = (void *)0xffffffff;
    iVar17 = (*(code *)*puStack_b8)(uStack_bc);
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var;
    UVar41 = (UnityEngine_Rect)(auVar13 << 0x20);
    if (iVar17 == 0) {
LAB_0021e49a:
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
    pvStack_2e8 = pvVar21;
    if (*(void **)((int)pvVar21 + 0x5c) == (void *)0x0) goto LAB_0021e4be;
    __this_02 = (byte *)&lStack_16c;
    pvStack_b0 = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (__this_02,*(void **)((int)pvVar21 + 0x5c));
    lStack_cc = lStack_16c;
    uStack_c4 = uStack_164;
    puStack_2e4 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_2ec = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      pvStack_b0 = (void *)0x56;
      uVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&lStack_cc,(void *)*puStack_2e4);
      if (!(bool)uVar15) break;
      pvStack_b0 = (void *)0x57;
      pUVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&lStack_cc,(void *)*puStack_2ec);
      if (pUVar23 == (UnityEngine_GUILayoutEntry *)0x0) {
        pvStack_b0 = (void *)0x1;
        func_0x00e899f0();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_03;
        UVar41 = (UnityEngine_Rect)(auVar1 << 0x20);
        pUVar23 = extraout_r1;
      }
      uVar60 = CONCAT44(pUVar23,pUVar23[1].minWidth);
      if (pUVar23[1].minWidth == 0.0) {
        pvStack_b0 = (void *)0x2;
        uVar60 = func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_04;
        UVar41 = (UnityEngine_Rect)(auVar2 << 0x20);
      }
      iStack_2e0 = (int)((ulonglong)uVar60 >> 0x20);
      pvStack_b0 = (void *)0x3;
      UIControl::set_Visible((UIControl *)uVar60,true,(void *)0x0);
      pPVar24 = *(Player **)((int)pvStack_2e8 + 0xc);
      if (pPVar24 == (Player *)0x0) {
        pvStack_b0 = (void *)0x4;
        pPVar24 = (Player *)func_0x00e899f0();
        auVar3._12_4_ = 0;
        auVar3._0_12_ = extraout_var_05;
        UVar41 = (UnityEngine_Rect)(auVar3 << 0x20);
      }
      pvStack_b0 = (void *)0x5;
      bVar14 = Player::IsPowerUpCoolDown(pPVar24,*(int *)(iStack_2e0 + 0x54),(void *)0x0);
      pUVar25 = *(UIControl **)(iStack_2e0 + 0x3c);
      uVar27 = (uint)((ulonglong)unaff_d13 >> 0x20);
      if (bVar14) {
        if (pUVar25 == (UIControl *)0x0) {
          pvStack_b0 = (void *)0x6;
          pUVar25 = (UIControl *)func_0x00e899f0();
          auVar4._12_4_ = 0;
          auVar4._0_12_ = extraout_var_06;
          UVar41 = (UnityEngine_Rect)(auVar4 << 0x20);
        }
        pvStack_b0 = (void *)0x7;
        UIControl::set_Enable(pUVar25,true,(void *)0x0);
        if (*(char *)(iStack_2e0 + 0x44) != '\0') {
          auVar33._4_12_ = UVar41._4_12_;
          auVar33._0_4_ = *(undefined4 *)(iStack_2e0 + 0x48);
          uVar60 = FloatVectorAdd(auVar33._0_8_,
                                  CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0x3e19999a),2);
          fVar30 = (float)uVar60;
          *(float *)(iStack_2e0 + 0x48) = fVar30;
          pvStack_b0 = (void *)0x8;
          UnityEngine.Mathf::Min
                    ((void *)0x0,fVar30,(float)((ulonglong)uVar60 >> 0x20),(void *)fVar30);
          auVar34._8_8_ = extraout_var_00._4_8_;
          auVar34._4_4_ = extraout_r0_00;
          auVar34._0_4_ = extraout_r0_00;
          *(float *)(iStack_2e0 + 0x48) = extraout_r0_00;
          if (0.0 <= extraout_r0_00) {
            *(undefined4 *)(iStack_2e0 + 0x48) = 0x3f800000;
            auVar42._4_12_ = auVar34._4_12_;
            auVar42._0_4_ = *(undefined4 *)(iStack_2e0 + 0x4c);
            auVar43._12_4_ = extraout_var_00._8_4_;
            auVar43._0_8_ = auVar42._0_8_;
            auVar43._8_4_ = *(undefined4 *)(iStack_2e0 + 0x50);
            uVar60 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
            pUStack_2f0 = *(UIImage **)(iStack_2e0 + 0x40);
            uVar61 = FPToFixed(auVar43._8_8_,0,0,3,0x20);
            uStack_170 = 0;
            auVar44._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar60,0,0,0,0x20);
            pvStack_174 = (void *)0x0;
            auVar44._8_8_ = FixedToFP(uVar61,0,0,0,0x20);
            pvStack_b0 = (void *)0x9;
            UnityEngine.Vector2::_ctor
                      (auVar44._0_8_,(float)auVar44._8_8_,(float)((ulonglong)auVar44._8_8_ >> 0x20),
                       &pvStack_174);
            UVar32 = auVar44._0_8_;
            pUVar20 = pUStack_2f0;
            if (pUStack_2f0 == (UIImage *)0x0) {
              pvStack_b0 = (void *)0xa;
              auVar46._0_4_ = func_0x00e899f0();
              auVar46._4_12_ = extraout_var_13;
              UVar32 = auVar46._0_8_;
              pUVar20 = extraout_r3;
            }
            pvStack_b0 = (void *)0xb;
            UIImage::SetSize(pUVar20,UVar32,pvStack_174);
            pUStack_2f0 = *(UIImage **)(iStack_2e0 + 0x40);
            pvStack_b0 = (void *)0xc;
            UnityEngine.Color::get_white(auStack_184,(void *)0x0);
            pvStack_b0 = (void *)0xd;
            UnityEngine.Color::get_white(auStack_194,(void *)0x0);
            unaff_d13 = (ulonglong)uVar27 << 0x20;
            pvStack_b0 = (void *)0xe;
            UnityEngine.Color::get_white(auStack_1a4,(void *)0x0);
            pvStack_b0 = (void *)0xf;
            UVar38 = UnityEngine.Color::get_white(auStack_1b4,(void *)0x0);
            auVar45._4_12_ = UVar38._4_12_;
            auVar45._0_4_ = pbStack_1a8;
            pvStack_b0 = (void *)0x10;
            uStack_33c = 0;
            pbStack_340 = pbStack_1a8;
            UVar41._0_8_ = auVar45._0_8_;
            UVar41._8_8_ = UVar38._8_8_;
            pvStack_1c4 = pvVar55;
            pvStack_1c0 = pvVar56;
            pvStack_1bc = pvVar57;
            pbStack_1b8 = pbVar58;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar41,(float)extraout_d2_02,
                       (float)((ulonglong)extraout_d2_02 >> 0x20),(float)extraout_d3_02,
                       (float)((ulonglong)extraout_d3_02 >> 0x20),&pvStack_1c4);
            pUVar20 = pUStack_2f0;
            if (pUStack_2f0 == (UIImage *)0x0) {
              pvStack_b0 = (void *)0x11;
              pUVar20 = (UIImage *)func_0x00e899f0();
              UVar41.m_YMin = (float)extraout_var_16._0_4_;
              UVar41.m_Width = (float)extraout_var_16._4_4_;
              UVar41.m_Height = (float)extraout_var_16._8_4_;
              UVar41.m_XMin = extraout_s0;
            }
            __this_02 = pbStack_1b8;
            pvStack_b0 = (void *)0x12;
            pbStack_340 = pbStack_1b8;
            uStack_33c = 0;
            UIImage::SetColor(pUVar20,(UnityEngine_Color)UVar41,pvStack_1c4);
            pUVar25 = *(UIControl **)(iStack_2e0 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              pvStack_b0 = (void *)0x13;
              pUVar25 = (UIControl *)func_0x00e899f0();
              auVar12._12_4_ = 0;
              auVar12._0_12_ = extraout_var_17;
              UVar41 = (UnityEngine_Rect)(auVar12 << 0x20);
            }
            pvStack_b0 = (void *)0x14;
            UIControl::set_Visible(pUVar25,false,(void *)0x0);
            *(undefined1 *)(iStack_2e0 + 0x44) = 0;
          }
          else {
            pUVar25 = *(UIControl **)(iStack_2e0 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              pvStack_b0 = (void *)0x15;
              pUVar25 = (UIControl *)func_0x00e899f0();
              auVar10._12_4_ = 0;
              auVar10._0_12_ = extraout_var_12;
              auVar34 = auVar10 << 0x20;
            }
            pvStack_b0 = (void *)0x16;
            UIControl::set_Visible(pUVar25,true,(void *)0x0);
            __this_00 = *(UIControlVisible **)(iStack_2e0 + 0x40);
            if (__this_00 == (UIControlVisible *)0x0) {
              pvStack_b0 = (void *)0x17;
              __this_00 = (UIControlVisible *)func_0x00e899f0();
              auVar11._12_4_ = 0;
              auVar11._0_12_ = extraout_var_14;
              auVar34 = auVar11 << 0x20;
            }
            pvStack_b0 = (void *)0x18;
            UIControlVisible::ClearClip(__this_00,(void *)0x0);
            auVar35._4_12_ = auVar34._4_12_;
            auVar35._0_4_ = *(undefined4 *)(iStack_2e0 + 0x48);
            auVar36._12_4_ = auVar34._12_4_;
            auVar36._0_8_ = auVar35._0_8_;
            auVar36._8_4_ = *(undefined4 *)(iStack_2e0 + 0x4c);
            uVar60 = FloatVectorMult(auVar36._8_8_,auVar36._0_8_,2,0x20);
            pUStack_2f0 = *(UIImage **)(iStack_2e0 + 0x40);
            uVar61 = FloatVectorMult(auVar36._0_8_,
                                     CONCAT44(extraout_s5,*(undefined4 *)(iStack_2e0 + 0x50)),2,0x20
                                    );
            uStack_1c8 = 0;
            uVar60 = FPToFixed(uVar60,0,0,3,0x20);
            pvStack_1cc = (void *)0x0;
            uVar61 = FPToFixed(uVar61,0,0,3,0x20);
            pvStack_b0 = (void *)0x19;
            auVar37._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar60,0,0,0,0x20);
            auVar37._8_8_ = FixedToFP(uVar61,0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (auVar37._0_8_,(float)auVar37._8_8_,(float)((ulonglong)auVar37._8_8_ >> 0x20),
                       &pvStack_1cc);
            UVar32 = auVar37._0_8_;
            pUVar20 = pUStack_2f0;
            if (pUStack_2f0 == (UIImage *)0x0) {
              pvStack_b0 = (void *)0x1a;
              auVar47._0_4_ = func_0x00e899f0();
              auVar47._4_12_ = extraout_var_15;
              UVar32 = auVar47._0_8_;
              pUVar20 = extraout_r3_00;
            }
            pvStack_b0 = (void *)0x1b;
            UIImage::SetSize(pUVar20,UVar32,pvStack_1cc);
            pUStack_2f0 = *(UIImage **)(iStack_2e0 + 0x40);
            pvStack_b0 = (void *)0x1c;
            UnityEngine.Color::get_white(auStack_1dc,(void *)0x0);
            pvStack_b0 = (void *)0x1d;
            UnityEngine.Color::get_white(auStack_1ec,(void *)0x0);
            unaff_d13 = (ulonglong)uVar27 << 0x20;
            pvStack_b0 = (void *)0x1e;
            UnityEngine.Color::get_white(&UStack_22c.m_ClipRect.m_Height,(void *)0x0);
            pvStack_b0 = (void *)0x1f;
            UVar38 = UnityEngine.Color::get_white(&UStack_22c.m_Visible,(void *)0x0);
            auVar39._4_12_ = UVar38._4_12_;
            auVar39._0_4_ = UStack_22c.m_ClipRect.m_Width;
            auVar40._0_8_ = auVar39._0_8_;
            uVar60 = FloatVectorAdd(auVar40._0_8_,0x3f8000003f800000,2);
            auVar40._12_4_ = UVar38.a;
            auVar40._8_4_ = *(undefined4 *)(iStack_2e0 + 0x48);
            UVar41._8_8_ = auVar40._8_8_;
            UVar41._0_8_ = FloatVectorSub(uVar60,UVar41._8_8_,2,0x20);
            pvStack_b0 = (void *)0x20;
            uStack_33c = 0;
            pbStack_340 = (byte *)UVar41._0_8_;
            UStack_22c.m_Rect.m_XMin = (float)pvVar55;
            UStack_22c.m_Rect.m_YMin = (float)pvVar56;
            UStack_22c.m_Rect.m_Width = (float)pvVar57;
            UStack_22c.m_Rect.m_Height = (float)pbVar58;
            UnityEngine.Color::_ctor
                      ((UnityEngine_Color)UVar41,(float)extraout_d2,
                       (float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
                       (float)((ulonglong)extraout_d3 >> 0x20),&UStack_22c.m_Rect);
            pUVar20 = pUStack_2f0;
            if (pUStack_2f0 == (UIImage *)0x0) {
              pvStack_b0 = (void *)0x21;
              pUVar20 = (UIImage *)func_0x00e899f0();
              UVar41.m_YMin = (float)extraout_var_18._0_4_;
              UVar41.m_Width = (float)extraout_var_18._4_4_;
              UVar41.m_Height = (float)extraout_var_18._8_4_;
              UVar41.m_XMin = extraout_s0_00;
            }
            __this_02 = (byte *)UStack_22c.m_Rect.m_Height;
            pvStack_b0 = (void *)0x22;
            pbStack_340 = (byte *)UStack_22c.m_Rect.m_Height;
            uStack_33c = 0;
            UIImage::SetColor(pUVar20,(UnityEngine_Color)UVar41,(void *)UStack_22c.m_Rect.m_XMin);
          }
        }
      }
      else {
        if (pUVar25 == (UIControl *)0x0) {
          pvStack_b0 = (void *)0x23;
          pUVar25 = (UIControl *)func_0x00e899f0();
          auVar5._12_4_ = 0;
          auVar5._0_12_ = extraout_var_07;
          UVar41 = (UnityEngine_Rect)(auVar5 << 0x20);
        }
        pvStack_b0 = (void *)0x24;
        UIControl::set_Enable(pUVar25,false,(void *)0x0);
        pPVar24 = *(Player **)((int)pvStack_2e8 + 0xc);
        if (pPVar24 == (Player *)0x0) {
          pvStack_b0 = (void *)0x25;
          pPVar24 = (Player *)func_0x00e899f0();
          auVar6._12_4_ = 0;
          auVar6._0_12_ = extraout_var_08;
          UVar41 = (UnityEngine_Rect)(auVar6 << 0x20);
        }
        pvStack_b0 = (void *)0x26;
        pUVar20 = (UIImage *)Player::GetPowerTimer(pPVar24,*(int *)(iStack_2e0 + 0x54),(void *)0x0);
        if (pUVar20 == (UIImage *)0x0) {
          pvStack_b0 = (void *)0x27;
          func_0x00e899f0();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_09;
          UVar41 = (UnityEngine_Rect)(auVar7 << 0x20);
          pUVar20 = extraout_r1_00;
        }
        pvStack_b0 = (void *)0x28;
        pUStack_2f0 = pUVar20;
        bVar14 = Timer::Ready((Timer *)pUVar20,(void *)0x0);
        if (bVar14) {
          uVar60 = CONCAT44(iStack_2e0,*(int *)((int)pvStack_2e8 + 0xc));
          if (*(int *)((int)pvStack_2e8 + 0xc) == 0) {
            pvStack_b0 = (void *)0x3e;
            uVar60 = func_0x00e899f0();
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_10;
            UVar41 = (UnityEngine_Rect)(auVar8 << 0x20);
          }
          pvStack_b0 = (void *)0x3f;
          __this_01 = Player::GetPowerCDTimer
                                ((Player *)uVar60,*(int *)((int)((ulonglong)uVar60 >> 0x20) + 0x54),
                                 (void *)0x0);
          if (__this_01 == (Timer *)0x0) {
            pvStack_b0 = (void *)0x40;
            func_0x00e899f0();
            auVar9._12_4_ = 0;
            auVar9._0_12_ = extraout_var_11;
            UVar41 = (UnityEngine_Rect)(auVar9 << 0x20);
            __this_01 = extraout_r1_02;
          }
          pvStack_b0 = (void *)0x41;
          pTStack_2f4 = __this_01;
          bVar14 = Timer::Ready(__this_01,(void *)0x0);
          if (!bVar14) {
            pUVar25 = *(UIControl **)(iStack_2e0 + 0x40);
            if (pUVar25 == (UIControl *)0x0) {
              pvStack_b0 = (void *)0x42;
              pUVar25 = (UIControl *)func_0x00e899f0();
            }
            pvStack_b0 = (void *)0x43;
            UIControl::set_Visible(pUVar25,true,(void *)0x0);
            pvVar21 = *(void **)(iStack_2e0 + 0x40);
            if (pvVar21 == (void *)0x0) {
              pvStack_b0 = (void *)0x44;
              func_0x00e899f0();
              pvVar21 = extraout_r1_05;
            }
            pvStack_b0 = (void *)0x45;
            UVar41 = UIImage::get_Rect((UIImage *)(auStack_29c + 0x10),pvVar21);
            lStack_12c = auStack_29c._16_8_;
            pvStack_124 = (void *)auStack_29c._24_4_;
            pbStack_120 = (byte *)auStack_29c._28_4_;
            pvStack_b0 = (void *)0x46;
            UnityEngine.Rect::get_height(UVar41,&lStack_12c);
            pvStack_b0 = (void *)0x47;
            uStack_2f8 = extraout_r0_01;
            Timer::GetTimeSpan(pTStack_2f4,(void *)0x0);
            pvStack_b0 = (void *)0x48;
            uStack_2fc = extraout_r0_02;
            Timer::GetTimeSpan((Timer *)pUStack_2f0,(void *)0x0);
            pvStack_b0 = (void *)0x49;
            uStack_300 = extraout_r0_03;
            Timer::GetInterval(pTStack_2f4,(void *)0x0);
            pvStack_b0 = (void *)0x4a;
            pTStack_2f4 = (Timer *)extraout_r0_04;
            Timer::GetInterval((Timer *)pUStack_2f0,(void *)0x0);
            uVar61 = FloatVectorSub(CONCAT44(uStack_2fc,uStack_2fc),CONCAT44(uStack_300,uStack_300),
                                    2,0x20);
            pUVar20 = *(UIImage **)(iStack_2e0 + 0x40);
            uVar60 = FloatVectorSub(CONCAT44(pTStack_2f4,pTStack_2f4),
                                    CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
            uVar61 = FloatVectorMult(CONCAT44(uStack_2f8,uStack_2f8),uVar61,2,0x20);
            unaff_d13 = CONCAT44(uVar27,(float)uVar61 / (float)uVar60);
            if (pUVar20 == (UIImage *)0x0) {
              pvStack_b0 = (void *)0x4b;
              func_0x00e899f0();
              pUVar20 = extraout_r1_08;
            }
            pvStack_b0 = (void *)0x4c;
            pUStack_2f0 = pUVar20;
            UVar41 = UIImage::get_Rect((UIImage *)auStack_29c,pUVar20);
            lStack_13c = auStack_29c._0_8_;
            pvStack_134 = (void *)auStack_29c._8_4_;
            pbStack_130 = (byte *)auStack_29c._12_4_;
            pvStack_b0 = (void *)0x4d;
            UnityEngine.Rect::get_x(UVar41,&lStack_13c);
            pvVar21 = *(void **)(iStack_2e0 + 0x40);
            pTStack_2f4 = extraout_r0_06;
            if (pvVar21 == (void *)0x0) {
              pvStack_b0 = (void *)0x4e;
              func_0x00e899f0();
              pvVar21 = extraout_r1_09;
            }
            pvStack_b0 = (void *)0x4f;
            UVar41 = UIImage::get_Rect((UIImage *)(auStack_2bc + 0x10),pvVar21);
            lStack_14c = auStack_2bc._16_8_;
            pvStack_144 = (void *)auStack_2bc._24_4_;
            pbStack_140 = (byte *)auStack_2bc._28_4_;
            pvStack_b0 = (void *)0x50;
            UnityEngine.Rect::get_y(UVar41,&lStack_14c);
            pvVar21 = *(void **)(iStack_2e0 + 0x40);
            if (pvVar21 == (void *)0x0) {
              pvStack_b0 = (void *)0x51;
              func_0x00e899f0();
              pvVar21 = extraout_r1_10;
            }
            pvStack_b0 = (void *)0x52;
            UVar41 = UIImage::get_Rect((UIImage *)auStack_2bc,pvVar21);
            lStack_15c = auStack_2bc._0_8_;
            pvStack_154 = (void *)auStack_2bc._8_4_;
            pbStack_150 = (byte *)auStack_2bc._12_4_;
            pvStack_b0 = (void *)0x53;
            UnityEngine.Rect::get_width(UVar41,&lStack_15c);
            UVar41._8_8_ = extraout_var_01._4_8_;
            uVar50 = FPToFixed(unaff_d13,0,0,3,0x20);
            UVar41._0_8_ = FixedToFP((uVar50 << 0x20) + (uVar50 & 0xffffffff),0,0,0,0x20);
            pvStack_b0 = (void *)0x54;
            uStack_33c = 0;
            pbStack_340 = (byte *)UVar41._0_8_;
            pvStack_2cc = pvVar55;
            pvStack_2c8 = pvVar56;
            pvStack_2c4 = pvVar57;
            pbStack_2c0 = pbVar58;
            UnityEngine.Rect::_ctor
                      (UVar41,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                       (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),&pvStack_2cc
                      );
            pvStack_b0 = (void *)0x55;
            pbStack_340 = pbStack_2c0;
            uStack_33c = 0;
            UIControlVisible::SetClip((UIControlVisible *)pUStack_2f0,UVar41,pvStack_2cc);
          }
          *(undefined1 *)(iStack_2e0 + 0x44) = 1;
          *(undefined4 *)(iStack_2e0 + 0x48) = 0x3f800000;
        }
        else {
          pvVar21 = *(void **)(iStack_2e0 + 0x40);
          if (pvVar21 == (void *)0x0) {
            pvStack_b0 = (void *)0x29;
            func_0x00e899f0();
            pvVar21 = extraout_r1_01;
          }
          pvStack_b0 = (void *)0x2a;
          UVar41 = UIImage::get_Rect(&UStack_22c,pvVar21);
          lStack_dc._0_4_ = UStack_22c.klass;
          lStack_dc._4_4_ = UStack_22c.monitor;
          pvStack_d4 = UStack_22c.m_Parent;
          pbStack_d0 = (byte *)UStack_22c.m_Id;
          pvStack_b0 = (void *)0x2b;
          UnityEngine.Rect::get_height(UVar41,&lStack_dc);
          pvStack_b0 = (void *)0x2c;
          pTStack_2f4 = (Timer *)extraout_r0_07;
          Timer::GetTimeSpan((Timer *)pUStack_2f0,(void *)0x0);
          pvStack_b0 = (void *)0x2d;
          uStack_2f8 = extraout_r0_08;
          Timer::GetInterval((Timer *)pUStack_2f0,(void *)0x0);
          pUVar25 = *(UIControl **)(iStack_2e0 + 0x40);
          uVar60 = FloatVectorMult(CONCAT44(pTStack_2f4,pTStack_2f4),CONCAT44(uStack_2f8,uStack_2f8)
                                   ,2,0x20);
          unaff_d13 = CONCAT44(uVar27,(float)uVar60 / extraout_r0_09);
          if (pUVar25 == (UIControl *)0x0) {
            pvStack_b0 = (void *)0x2e;
            pUVar25 = (UIControl *)func_0x00e899f0();
          }
          pvStack_b0 = (void *)0x2f;
          UIControl::set_Visible(pUVar25,true,(void *)0x0);
          pUVar20 = *(UIImage **)(iStack_2e0 + 0x40);
          if (pUVar20 == (UIImage *)0x0) {
            pvStack_b0 = (void *)0x30;
            func_0x00e899f0();
            pUVar20 = extraout_r1_03;
          }
          pvStack_b0 = (void *)0x31;
          pUStack_2f0 = pUVar20;
          UVar41 = UIImage::get_Rect((UIImage *)(auStack_24c + 0x10),pUVar20);
          lStack_ec = auStack_24c._16_8_;
          pvStack_e4 = (void *)auStack_24c._24_4_;
          pbStack_e0 = (byte *)auStack_24c._28_4_;
          pvStack_b0 = (void *)0x32;
          UnityEngine.Rect::get_x(UVar41,&lStack_ec);
          pvVar21 = *(void **)(iStack_2e0 + 0x40);
          pTStack_2f4 = extraout_r0_10;
          if (pvVar21 == (void *)0x0) {
            pvStack_b0 = (void *)0x33;
            func_0x00e899f0();
            pvVar21 = extraout_r1_04;
          }
          pvStack_b0 = (void *)0x34;
          UVar41 = UIImage::get_Rect((UIImage *)auStack_24c,pvVar21);
          lStack_fc = auStack_24c._0_8_;
          pvStack_f4 = (void *)auStack_24c._8_4_;
          pbStack_f0 = (byte *)auStack_24c._12_4_;
          pvStack_b0 = (void *)0x35;
          UnityEngine.Rect::get_y(UVar41,&lStack_fc);
          pvVar21 = *(void **)(iStack_2e0 + 0x40);
          if (pvVar21 == (void *)0x0) {
            pvStack_b0 = (void *)0x36;
            func_0x00e899f0();
            pvVar21 = extraout_r1_06;
          }
          pvStack_b0 = (void *)0x37;
          UVar41 = UIImage::get_Rect((UIImage *)(auStack_26c + 0x10),pvVar21);
          lStack_10c = auStack_26c._16_8_;
          pvStack_104 = (void *)auStack_26c._24_4_;
          pbStack_100 = (byte *)auStack_26c._28_4_;
          pvStack_b0 = (void *)0x38;
          UnityEngine.Rect::get_width(UVar41,&lStack_10c);
          pvVar21 = *(void **)(iStack_2e0 + 0x40);
          if (pvVar21 == (void *)0x0) {
            pvStack_b0 = (void *)0x39;
            func_0x00e899f0();
            pvVar21 = extraout_r1_07;
          }
          pvStack_b0 = (void *)0x3a;
          UVar41 = UIImage::get_Rect((UIImage *)auStack_26c,pvVar21);
          lStack_11c = auStack_26c._0_8_;
          pvStack_114 = (void *)auStack_26c._8_4_;
          pbStack_110 = (byte *)auStack_26c._12_4_;
          pvStack_b0 = (void *)0x3b;
          UnityEngine.Rect::get_height(UVar41,&lStack_11c);
          UVar41._8_8_ = extraout_var_02._4_8_;
          uVar50 = FPToFixed(unaff_d13,0,0,3,0x20);
          uVar60 = FixedToFP((uVar50 << 0x20) + (uVar50 & 0xffffffff),0,0,0,0x20);
          pvStack_b0 = (void *)0x3c;
          UVar41._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),uVar60,2,0x20);
          uStack_33c = 0;
          pbStack_340 = (byte *)UVar41._0_8_;
          pvStack_27c = pvVar55;
          pvStack_278 = pvVar56;
          pvStack_274 = pvVar57;
          pbStack_270 = pbVar58;
          UnityEngine.Rect::_ctor
                    (UVar41,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
                     (float)extraout_d3_01,(float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_27c);
          pvStack_b0 = (void *)0x3d;
          pbStack_340 = pbStack_270;
          uStack_33c = 0;
          UIControlVisible::SetClip((UIControlVisible *)pUStack_2f0,UVar41,pvStack_27c);
        }
      }
    }
    unaff_r8 = 0;
    fVar30 = 1.4013e-45;
    uVar31 = 0;
    pvVar21 = (void *)0xffffffff;
    lStack_2dc = lStack_cc;
    uStack_2d4 = uStack_c4;
    pvStack_b0 = (void *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar17 != 0) {
      pvStack_b0 = (void *)0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      pvStack_b0 = (void *)0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      goto LAB_0021e49a;
    }
  }
  pvStack_b0 = pvVar21;
  func_0x00e899f0();
  pvStack_b0 = (void *)0xffffffff;
  func_0x001c50f0(unaff_r8);
  pvStack_b0 = (void *)0xffffffff;
  puVar26 = (undefined4 *)__Unwind_SjLj_Resume();
  uVar51 = CONCAT44(extraout_s7,extraout_s6);
  uVar50 = CONCAT44(extraout_s5_00,extraout_s4);
  auVar49._4_12_ = extraout_var_19;
  auVar49._0_4_ = extraout_s0_01;
  ppUVar54 = extraout_s12;
  uVar22 = extraout_s13;
  if (!(bool)uVar15 || (bool)uVar31) {
    uVar27 = extraout_r2 >> 3;
    if (*(Player **)(uVar27 + 0xc) != (Player *)0x0) {
      uVar28 = Player::get_Hp(*(Player **)(uVar27 + 0xc),(void *)0x0);
      if (0x7fffffff < uVar28) {
        if (*(Player **)(uVar27 + 0xc) == (Player *)0x0) goto LAB_0021e534;
        Player::set_Hp(*(Player **)(uVar27 + 0xc),0,(void *)0x0);
      }
      pUVar29 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if ((*(Player **)(uVar27 + 0xc) != (Player *)0x0) &&
         (iVar17 = Player::get_Hp(*(Player **)(uVar27 + 0xc),(void *)0x0),
         pUVar29 != (UserStateUI *)0x0)) {
        pUVar29->mHp = iVar17;
        return;
      }
    }
LAB_0021e534:
    puVar26 = (undefined4 *)func_0x00e899f0();
    auVar48._4_12_ = extraout_var_20;
    auVar48._0_4_ = __this_02;
    uVar50 = CONCAT44(extraout_r2_00,extraout_r2_00);
    uVar51 = CONCAT44(extraout_r3_01,extraout_r3_01);
    auVar49._0_8_ = auVar48._0_8_;
    if (extraout_r2_00 == (float)__this_02) {
      uVar53 = FloatVectorSub(uVar51,CONCAT44(extraout_s13_00,&pUStack_1c),2,0x20);
      uVar52 = FloatVectorAdd(uVar51,CONCAT44(extraout_s13_00,&pUStack_1c),2);
      auVar49._12_4_ = fVar30;
      auVar49._8_4_ = fVar30;
      uVar51 = uVar53;
      uVar53 = uVar50;
      goto LAB_0021e622;
    }
    auVar49._12_4_ = fVar30;
    auVar49._8_4_ = fVar30;
    ppUVar54 = &pUStack_1c;
    uVar22 = extraout_s13_00;
    if (extraout_r3_01 == fVar30) {
      uVar53 = FloatVectorSub(uVar50,CONCAT44(extraout_s13_00,&pUStack_1c),2,0x20);
      uVar50 = FloatVectorAdd(uVar50,CONCAT44(extraout_s13_00,&pUStack_1c),2);
      uVar52 = uVar51;
      goto LAB_0021e622;
    }
  }
  uVar60 = FloatVectorSub(uVar50,auVar49._0_8_,2,0x20);
  uVar61 = FloatVectorSub(uVar51,auVar49._8_8_,2,0x20);
  uVar64 = FloatVectorAdd(uVar51,uVar51,2);
  uVar62 = CONCAT44((int)((ulonglong)uVar60 >> 0x20),(float)uVar61 / (float)uVar60);
  uVar60 = FloatVectorMult(uVar50,uVar62,2,0x20);
  uVar61 = FloatVectorMult(uVar62,uVar62,2,0x20);
  uVar64 = FloatVectorMult(uVar64,uVar62,2,0x20);
  uVar59 = FloatVectorSub(uVar51,uVar60,2,0x20);
  uVar60 = FloatVectorSub(uVar59,uVar51,2,0x20);
  uVar63 = FloatVectorAdd(uVar59,uVar59,2);
  uVar61 = FloatVectorAdd(uVar61,0x3f8000003f800000,2);
  uVar66 = FloatVectorMult(uVar50,uVar50,2,0x20);
  uVar65 = FloatVectorMult(CONCAT44(uVar22,ppUVar54),CONCAT44(uVar22,ppUVar54),2,0x20);
  uVar60 = FloatVectorMult(uVar60,uVar60,2,0x20);
  uVar63 = FloatVectorMult(uVar62,uVar63,2,0x20);
  uVar60 = FloatVectorAdd(uVar66,uVar60,2);
  uVar64 = FloatVectorSub(uVar63,uVar64,2,0x20);
  uVar66 = FloatVectorAdd(uVar50,uVar50,2);
  uVar63 = FloatVectorMult(uVar61,0xc0800000c0800000,2,0x20);
  uVar60 = FloatVectorSub(uVar60,uVar65,2,0x20);
  uVar64 = FloatVectorSub(uVar64,uVar66,2,0x20);
  uVar60 = FloatVectorMult(uVar63,uVar60,2,0x20);
  uVar63 = FloatVectorMult(uVar64,uVar64,2,0x20);
  uVar60 = FloatVectorAdd(uVar63,uVar60,2);
  uVar63 = FloatVectorNeg(uVar64,2,2);
  uVar60 = CONCAT44((int)((ulonglong)uVar60 >> 0x20),SQRT((float)uVar60));
  uVar64 = FloatVectorSub(uVar60,uVar64,2,0x20);
  uVar60 = FloatVectorSub(uVar63,uVar60,2,0x20);
  uVar50 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar60 >> 0x20),(float)uVar60 / (float)uVar61),
                           0x3f0000003f000000,2,0x20);
  uVar53 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar64 >> 0x20),(float)uVar64 / (float)uVar61),
                           0x3f0000003f000000,2,0x20);
  uVar61 = FloatVectorMult(uVar62,uVar50,2,0x20);
  uVar60 = FloatVectorMult(uVar62,uVar53,2,0x20);
  uVar52 = FloatVectorAdd(uVar59,uVar61,2);
  uVar51 = FloatVectorAdd(uVar59,uVar60,2);
LAB_0021e622:
  uVar60 = FloatVectorSub(uVar53,auVar49._0_8_,2,0x20);
  uVar61 = FloatVectorSub(uVar51,auVar49._8_8_,2,0x20);
  uVar62 = FloatVectorSub(uVar50,auVar49._0_8_,2,0x20);
  uVar64 = FloatVectorSub(uVar52,auVar49._8_8_,2,0x20);
  uVar60 = FloatVectorMult(uVar60,uVar60,2,0x20);
  uVar61 = FloatVectorMult(uVar61,uVar61,2,0x20);
  uVar62 = FloatVectorMult(uVar62,uVar62,2,0x20);
  uVar64 = FloatVectorMult(uVar64,uVar64,2,0x20);
  uVar60 = FloatVectorAdd(uVar61,uVar60,2);
  uVar61 = FloatVectorAdd(uVar64,uVar62,2);
  if ((float)uVar60 < (float)uVar61) {
    uVar50 = uVar53 & 0xffffffff;
    uVar52 = uVar51 & 0xffffffff;
  }
  *puVar26 = (int)uVar50;
  puVar26[1] = (int)uVar52;
  return;
}
