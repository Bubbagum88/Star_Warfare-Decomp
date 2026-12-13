// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__UpdatePowerUp (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24ee88

/* WARNING: Removing unreachable block (ram,0x0025fae8) */
/* WARNING: Removing unreachable block (ram,0x0025faf0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdatePowerUp(BattleHUD *__this,void *method)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  float extraout_r0;
  Timer *__this_00;
  Timer *__this_01;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 uVar4;
  void *pvVar5;
  UIControl *pUVar6;
  Player *pPVar7;
  UIControlVisible *__this_02;
  undefined4 *puVar8;
  UIImage *method_00;
  int iVar9;
  UIImage *pUVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  UnityEngine_Vector2 UVar16;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  undefined4 uVar21;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect clip_rect_00;
  undefined1 extraout_var_10 [12];
  float fVar22;
  UIImage *pUStack_284;
  void *pvStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [20];
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 auStack_240 [20];
  void *pvStack_22c;
  float fStack_228;
  float fStack_224;
  void *pvStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 auStack_210 [20];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [20];
  void *pvStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  UIImage UStack_1d0;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 auStack_180 [4];
  void *pvStack_170;
  undefined4 uStack_16c;
  void *pvStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [12];
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined4 auStack_128 [4];
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  int iStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  int iStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam00e726a4 == '\0') {
    func_0x00b9583c(0x66e);
    method = (void *)0x1;
    cRam00e726a4 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  fStack_74 = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  iStack_b4 = 0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 0.0;
  iStack_f4 = 0;
  pvStack_f8 = (void *)0x0;
  pvStack_fc = (void *)0x0;
  uStack_70 = 0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvVar5 = __this->skillLst;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e689f0);
  if (iVar3 != 0) {
    pvVar5 = __this->skillLst;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_110,pvVar5);
    uStack_70 = uStack_110;
    uStack_6c = uStack_10c;
    uStack_68 = uStack_108;
    uStack_64 = uStack_104;
    while (iVar3 = func_0x0097fc68(&uStack_70,_DAT_00e689dc), iVar3 != 0) {
      iVar3 = func_0x0097fd2c(&uStack_70,_DAT_00e689d8);
      fVar12 = extraout_s1;
      if (iVar3 == 0) {
        func_0x00bbf674();
        fVar12 = extraout_s1_00;
      }
      pUVar6 = *(UIControl **)(iVar3 + 0x3c);
      if (pUVar6 == (UIControl *)0x0) {
        func_0x00bbf674();
        fVar12 = extraout_s1_01;
      }
      UIControl::set_Visible(pUVar6,true,(void *)0x0);
      pPVar7 = __this->player;
      if (iVar3 == 0) {
        func_0x00bbf674();
        fVar12 = extraout_s1_02;
      }
      iVar9 = *(int *)(iVar3 + 0x54);
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
        fVar12 = extraout_s1_03;
      }
      bVar2 = Player::IsPowerUpCoolDown(pPVar7,iVar9,(void *)0x0);
      if (bVar2) {
        if (iVar3 == 0) {
          func_0x00bbf674();
          fVar12 = extraout_s1_04;
        }
        pUVar6 = *(UIControl **)(iVar3 + 0x3c);
        if (pUVar6 == (UIControl *)0x0) {
          func_0x00bbf674();
          fVar12 = extraout_s1_05;
        }
        UIControl::set_Enable(pUVar6,true,(void *)0x0);
        if (iVar3 == 0) {
          func_0x00bbf674();
          fVar12 = extraout_s1_06;
        }
        if (*(char *)(iVar3 + 0x44) != '\0') {
          fVar11 = *(float *)(iVar3 + 0x48);
          pvVar5 = (void *)(fVar11 + 0.15);
          *(void **)(iVar3 + 0x48) = pvVar5;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            fVar11 = (float)func_0x00ba83b8();
            fVar12 = extraout_s1_07;
          }
          UnityEngine.Mathf::Min((void *)0x0,fVar11,fVar12,pvVar5);
          if (iVar3 == 0) {
            func_0x00bbf674();
            fRam00000048 = extraout_r0;
            func_0x00bbf674();
            fVar12 = fRam00000048;
          }
          else {
            *(float *)(iVar3 + 0x48) = extraout_r0;
            fVar12 = extraout_r0;
          }
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < 2.0) << 0x1f;
          in_fpscr = uVar1 | (uint)NAN(fVar12) << 0x1c;
          if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (iVar3 == 0) {
              func_0x00bbf674();
              fRam00000048 = 1.0;
              func_0x00bbf674();
              pUVar10 = pURam00000040;
              func_0x00bbf674();
              fVar12 = fRam0000004c;
              iVar9 = 0x4c;
              puVar8 = (undefined4 *)0x40;
              func_0x00bbf674();
            }
            else {
              *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
              puVar8 = (undefined4 *)(iVar3 + 0x40);
              pUVar10 = (UIImage *)*puVar8;
              iVar9 = iVar3 + 0x4c;
              fVar12 = *(float *)(iVar3 + 0x4c);
            }
            uVar21 = VectorSignedToFloat((int)fVar12,(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorSignedToFloat((int)*(float *)(iVar9 + 4),(byte)(in_fpscr >> 0x16) & 3);
            uStack_114 = 0;
            pvStack_118 = (void *)0x0;
            auVar17._0_4_ = func_0x00ae916c(&pvStack_118,uVar21,uVar14,0);
            auVar17._4_12_ = extraout_var_01;
            UVar16 = auVar17._0_8_;
            if (pUVar10 == (UIImage *)0x0) {
              auVar18._0_4_ = func_0x00bbf674();
              auVar18._4_12_ = extraout_var_02;
              UVar16 = auVar18._0_8_;
            }
            UIImage::SetSize(pUVar10,UVar16,pvStack_118);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pUVar10 = (UIImage *)*puVar8;
            UnityEngine.Color::get_white(auStack_128,(void *)0x0);
            uVar4 = auStack_128[0];
            UnityEngine.Color::get_white(auStack_138,(void *)0x0);
            uVar21 = uStack_134;
            UnityEngine.Color::get_white(auStack_148,(void *)0x0);
            uVar14 = uStack_140;
            UnityEngine.Color::get_white(auStack_158,(void *)0x0);
            uStack_15c = 0;
            uStack_160 = 0;
            uStack_164 = 0;
            pvStack_168 = (void *)0x0;
            color.r = (float)func_0x0091c4f0(&pvStack_168,uVar4,uVar21,uVar14,uStack_14c,0);
            color.g = (float)extraout_var_03._0_4_;
            color.b = (float)extraout_var_03._4_4_;
            color.a = (float)extraout_var_03._8_4_;
            if (pUVar10 == (UIImage *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_04._0_4_;
              color.b = (float)extraout_var_04._4_4_;
              color.a = (float)extraout_var_04._8_4_;
            }
            UIImage::SetColor(pUVar10,color,pvStack_168);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pUVar6 = (UIControl *)*puVar8;
            if (pUVar6 == (UIControl *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible(pUVar6,false,(void *)0x0);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            *(undefined1 *)(iVar3 + 0x44) = 0;
          }
          else {
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pUVar6 = *(UIControl **)(iVar3 + 0x40);
            if (pUVar6 == (UIControl *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible(pUVar6,true,(void *)0x0);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            __this_02 = *(UIControlVisible **)(iVar3 + 0x40);
            if (__this_02 == (UIControlVisible *)0x0) {
              func_0x00bbf674();
            }
            UIControlVisible::ClearClip(__this_02,(void *)0x0);
            if (iVar3 == 0) {
              func_0x00bbf674();
              pUVar10 = pURam00000040;
              func_0x00bbf674();
              fVar11 = fRam0000004c;
              func_0x00bbf674();
              fVar12 = fRam00000048;
              func_0x00bbf674();
              fVar22 = fRam00000050;
              func_0x00bbf674();
              fVar13 = fRam00000048;
            }
            else {
              fVar12 = *(float *)(iVar3 + 0x48);
              fVar11 = *(float *)(iVar3 + 0x4c);
              fVar22 = *(float *)(iVar3 + 0x50);
              pUVar10 = *(UIImage **)(iVar3 + 0x40);
              fVar13 = fVar12;
            }
            uVar21 = VectorSignedToFloat((int)(fVar11 * fVar12),(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = VectorSignedToFloat((int)(fVar22 * fVar13),(byte)(in_fpscr >> 0x16) & 3);
            uStack_16c = 0;
            pvStack_170 = (void *)0x0;
            auVar19._0_4_ = func_0x00ae916c(&pvStack_170,uVar21,uVar14,0);
            auVar19._4_12_ = extraout_var_05;
            UVar16 = auVar19._0_8_;
            if (pUVar10 == (UIImage *)0x0) {
              auVar20._0_4_ = func_0x00bbf674();
              auVar20._4_12_ = extraout_var_06;
              UVar16 = auVar20._0_8_;
            }
            UIImage::SetSize(pUVar10,UVar16,pvStack_170);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pUVar10 = *(UIImage **)(iVar3 + 0x40);
            UnityEngine.Color::get_white(auStack_180,(void *)0x0);
            uVar21 = auStack_180[0];
            UnityEngine.Color::get_white(auStack_190,(void *)0x0);
            uVar14 = uStack_18c;
            UnityEngine.Color::get_white(&UStack_1d0.m_ClipRect.m_Height,(void *)0x0);
            iVar9 = UStack_1d0.m_TouchFingerId;
            UnityEngine.Color::get_white(&UStack_1d0.m_Visible,(void *)0x0);
            UStack_1d0.m_Rect.m_Height = 0.0;
            UStack_1d0.m_Rect.m_Width = 0.0;
            UStack_1d0.m_Rect.m_YMin = 0.0;
            UStack_1d0.m_Rect.m_XMin = 0.0;
            color_00.r = (float)func_0x0091c4f0(&UStack_1d0.m_Rect,uVar21,uVar14,iVar9,
                                                (UStack_1d0.m_ClipRect.m_Width + 1.0) -
                                                *(float *)(iVar3 + 0x48),0);
            color_00.g = (float)extraout_var_07._0_4_;
            color_00.b = (float)extraout_var_07._4_4_;
            color_00.a = (float)extraout_var_07._8_4_;
            if (pUVar10 == (UIImage *)0x0) {
              color_00.r = (float)func_0x00bbf674();
              color_00.g = (float)extraout_var_08._0_4_;
              color_00.b = (float)extraout_var_08._4_4_;
              color_00.a = (float)extraout_var_08._8_4_;
            }
            UIImage::SetColor(pUVar10,color_00,(void *)UStack_1d0.m_Rect.m_XMin);
          }
        }
      }
      else {
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        pUVar6 = *(UIControl **)(iVar3 + 0x3c);
        if (pUVar6 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable(pUVar6,false,(void *)0x0);
        pPVar7 = __this->player;
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        iVar9 = *(int *)(iVar3 + 0x54);
        if (pPVar7 == (Player *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = Player::GetPowerTimer(pPVar7,iVar9,(void *)0x0);
        if (__this_00 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Timer::Ready(__this_00,(void *)0x0);
        if (bVar2) {
          pPVar7 = __this->player;
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)(iVar3 + 0x54);
          if (pPVar7 == (Player *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = Player::GetPowerCDTimer(pPVar7,iVar9,(void *)0x0);
          if (__this_01 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Timer::Ready(__this_01,(void *)0x0);
          if (!bVar2) {
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pUVar6 = *(UIControl **)(iVar3 + 0x40);
            if (pUVar6 == (UIControl *)0x0) {
              func_0x00bbf674();
            }
            UIControl::set_Visible(pUVar6,true,(void *)0x0);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pvVar5 = *(void **)(iVar3 + 0x40);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            UIImage::get_Rect((UIImage *)(auStack_240 + 0x10),pvVar5);
            pvStack_d0 = (void *)auStack_240._16_4_;
            pvStack_cc = pvStack_22c;
            fStack_c8 = fStack_228;
            fStack_c4 = fStack_224;
            fVar12 = (float)func_0x00ae92b8(&pvStack_d0,0);
            if (__this_01 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetTimeSpan(__this_01,(void *)0x0);
            if (__this_00 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetTimeSpan(__this_00,(void *)0x0);
            if (__this_01 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetInterval(__this_01,(void *)0x0);
            if (__this_00 == (Timer *)0x0) {
              func_0x00bbf674();
            }
            Timer::GetInterval(__this_00,(void *)0x0);
            if (iVar3 == 0) {
              func_0x00bbf674();
              pUVar10 = pURam00000040;
              func_0x00bbf674();
              method_00 = pURam00000040;
            }
            else {
              pUVar10 = *(UIImage **)(iVar3 + 0x40);
              method_00 = pUVar10;
            }
            if (method_00 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            UIImage::get_Rect((UIImage *)auStack_240,method_00);
            pvStack_e0 = (void *)auStack_240._0_4_;
            pvStack_dc = (void *)auStack_240._4_4_;
            pvStack_d8 = (void *)auStack_240._8_4_;
            fStack_d4 = (float)auStack_240._12_4_;
            uVar14 = func_0x00ae9118(&pvStack_e0,0);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pvVar5 = *(void **)(iVar3 + 0x40);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            UIImage::get_Rect((UIImage *)(auStack_260 + 0x10),pvVar5);
            pvStack_f0 = (void *)auStack_260._16_4_;
            fStack_ec = fStack_24c;
            fStack_e8 = fStack_248;
            fStack_e4 = fStack_244;
            uVar21 = func_0x00ae9138(&pvStack_f0,0);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            pvVar5 = *(void **)(iVar3 + 0x40);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            UIImage::get_Rect((UIImage *)auStack_260,pvVar5);
            pvStack_100 = (void *)auStack_260._0_4_;
            pvStack_fc = (void *)auStack_260._4_4_;
            pvStack_f8 = (void *)auStack_260._8_4_;
            iStack_f4 = auStack_260._12_4_;
            uVar4 = func_0x00ae9298(&pvStack_100,0);
            uStack_264 = 0;
            uVar15 = VectorSignedToFloat((int)((fVar12 * (extraout_r0_00 - extraout_r0_01)) /
                                              (extraout_r0_02 - extraout_r0_03)),
                                         (byte)(in_fpscr >> 0x16) & 3);
            uStack_268 = 0;
            uStack_26c = 0;
            pvStack_270 = (void *)0x0;
            clip_rect_00.m_XMin = (float)func_0x00ae90c0(&pvStack_270,uVar14,uVar21,uVar4,uVar15,0);
            clip_rect_00.m_YMin = (float)extraout_var_09._0_4_;
            clip_rect_00.m_Width = (float)extraout_var_09._4_4_;
            clip_rect_00.m_Height = (float)extraout_var_09._8_4_;
            if (pUVar10 == (UIImage *)0x0) {
              clip_rect_00.m_XMin = (float)func_0x00bbf674();
              clip_rect_00.m_YMin = (float)extraout_var_10._0_4_;
              clip_rect_00.m_Width = (float)extraout_var_10._4_4_;
              clip_rect_00.m_Height = (float)extraout_var_10._8_4_;
            }
            UIControlVisible::SetClip((UIControlVisible *)pUVar10,clip_rect_00,pvStack_270);
          }
          if (iVar3 == 0) {
            func_0x00bbf674();
            uRam00000044 = 1;
            func_0x00bbf674();
          }
          else {
            *(undefined1 *)(iVar3 + 0x44) = 1;
          }
          *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
        }
        else {
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          pvVar5 = *(void **)(iVar3 + 0x40);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect(&UStack_1d0,pvVar5);
          pvStack_80 = UStack_1d0.klass;
          pvStack_7c = UStack_1d0.monitor;
          pvStack_78 = UStack_1d0.m_Parent;
          fStack_74 = (float)UStack_1d0.m_Id;
          fVar12 = (float)func_0x00ae92b8(&pvStack_80,0);
          if (__this_00 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetTimeSpan(__this_00,(void *)0x0);
          if (__this_00 == (Timer *)0x0) {
            func_0x00bbf674();
          }
          Timer::GetInterval(__this_00,(void *)0x0);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          pUVar6 = *(UIControl **)(iVar3 + 0x40);
          if (pUVar6 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar6,true,(void *)0x0);
          if (iVar3 == 0) {
            func_0x00bbf674();
            pUStack_284 = pURam00000040;
            func_0x00bbf674();
            pUVar10 = pURam00000040;
          }
          else {
            pUStack_284 = *(UIImage **)(iVar3 + 0x40);
            pUVar10 = pUStack_284;
          }
          if (pUVar10 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect((UIImage *)(auStack_1f0 + 0x10),pUVar10);
          pvStack_90 = (void *)auStack_1f0._16_4_;
          pvStack_8c = pvStack_1dc;
          fStack_88 = fStack_1d8;
          fStack_84 = fStack_1d4;
          uVar14 = func_0x00ae9118(&pvStack_90,0);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          pvVar5 = *(void **)(iVar3 + 0x40);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect((UIImage *)auStack_1f0,pvVar5);
          pvStack_a0 = (void *)auStack_1f0._0_4_;
          pvStack_9c = (void *)auStack_1f0._4_4_;
          pvStack_98 = (void *)auStack_1f0._8_4_;
          fStack_94 = (float)auStack_1f0._12_4_;
          uVar21 = func_0x00ae9138(&pvStack_a0,0);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          pvVar5 = *(void **)(iVar3 + 0x40);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect((UIImage *)(auStack_210 + 0x10),pvVar5);
          pvStack_b0 = (void *)auStack_210._16_4_;
          fStack_ac = fStack_1fc;
          fStack_a8 = fStack_1f8;
          fStack_a4 = fStack_1f4;
          uVar4 = func_0x00ae9298(&pvStack_b0,0);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          pvVar5 = *(void **)(iVar3 + 0x40);
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect((UIImage *)auStack_210,pvVar5);
          pvStack_c0 = (void *)auStack_210._0_4_;
          pvStack_bc = (void *)auStack_210._4_4_;
          pvStack_b8 = (void *)auStack_210._8_4_;
          iStack_b4 = auStack_210._12_4_;
          fVar11 = (float)func_0x00ae92b8(&pvStack_c0,0);
          fVar12 = (float)VectorSignedToFloat((int)((fVar12 * extraout_r0_04) / extraout_r0_05),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fStack_214 = 0.0;
          fStack_218 = 0.0;
          fStack_21c = 0.0;
          pvStack_220 = (void *)0x0;
          clip_rect.m_XMin =
               (float)func_0x00ae90c0(&pvStack_220,uVar14,uVar21,uVar4,fVar11 - fVar12,0);
          clip_rect.m_YMin = (float)extraout_var._0_4_;
          clip_rect.m_Width = (float)extraout_var._4_4_;
          clip_rect.m_Height = (float)extraout_var._8_4_;
          if (pUStack_284 == (UIImage *)0x0) {
            clip_rect.m_XMin = (float)func_0x00bbf674();
            clip_rect.m_YMin = (float)extraout_var_00._0_4_;
            clip_rect.m_Width = (float)extraout_var_00._4_4_;
            clip_rect.m_Height = (float)extraout_var_00._8_4_;
          }
          UIControlVisible::SetClip((UIControlVisible *)pUStack_284,clip_rect,pvStack_220);
        }
      }
    }
    func_0x0097fc48(&uStack_70,_DAT_00e689e0);
  }
  return;
}
