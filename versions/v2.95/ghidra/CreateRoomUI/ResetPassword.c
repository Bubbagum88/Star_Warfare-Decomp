// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetPassword (CreateRoomUI_o* __this, UISliderNum_o* num, const MethodInfo* method);
// RVA 0x1caacc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetPassword(CreateRoomUI *__this,UISliderNum *num,void *method)

{
  float *method_00;
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIControl *pUVar5;
  UISliderNum *pUVar6;
  Res2DManager *pRVar7;
  UnitUI *ui;
  UIComboBox *pUVar8;
  float fVar9;
  UIImage *pUVar10;
  CreateRoomUI *extraout_r0_02;
  UIComboBox *extraout_r0_03;
  CreateRoomUI *extraout_r0_04;
  CreateRoomUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  CreateRoomUI *extraout_r0_08;
  CreateRoomUI *extraout_r0_09;
  UISliderNum *__this_00;
  undefined4 uVar11;
  UIMarquee_UINumIcon *__this_01;
  void *pvVar12;
  void *pvVar13;
  void *extraout_r1;
  void *method_01;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar14;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  uint uVar15;
  void *pvVar16;
  CreateRoomUI *pCVar17;
  CreateRoomUI *pCVar18;
  CreateRoomUI *pCVar19;
  UIComboBox *unaff_r5;
  CreateRoomUI *unaff_r6;
  CreateRoomUI *unaff_r8;
  UIComboBox *unaff_r10;
  UIComboBox *pUVar20;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  UISliderNum *pUVar22;
  float fVar23;
  float fVar24;
  UISliderTab *pUVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStackY_258;
  undefined4 *puStackY_254;
  void *pvStackY_250;
  CreateRoomUI *pCStackY_24c;
  CreateRoomUI *pCStackY_248;
  void *pvStackY_244;
  CreateRoomUI *pCStackY_240;
  CreateRoomUI *pCStackY_23c;
  UIComboBox **ppUStackY_238;
  undefined4 uStackY_234;
  UIImage UStack_218;
  float fStack_1dc;
  void *pvStack_1d8;
  undefined4 *puStack_1d4;
  UISliderNum *pUStack_1d0;
  UISliderNum *pUStack_1cc;
  void *pvStack_1c8;
  UISliderTab *pUStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  void *pvStack_1a0;
  UIComboBox *pUStack_19c;
  CreateRoomUI *pCStack_198;
  UIImage *pUStack_194;
  UIComboBox *pUStack_190;
  CreateRoomUI *pCStack_18c;
  UIComboBox *pUStack_188;
  UIClickButton *pUStack_184;
  CreateRoomUI *pCStack_180;
  UIComboBox *pUStack_17c;
  CreateRoomUI *pCStack_178;
  CreateRoomUI *pCStack_174;
  UIComboBox *pUStack_170;
  CreateRoomUI *pCStack_16c;
  UIImage *pUStack_168;
  UIImage *pUStack_164;
  UISliderNum *pUStack_118;
  UISliderNum *pUStack_114;
  void *pvStack_110;
  UISliderTab *pUStack_10c;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  UIImage UStack_c8;
  UISliderTab *pUStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  UISliderTab *pUStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  UISliderTab *pUStack_6c;
  void *pvStack_68;
  undefined4 *puStack_64;
  
  pUVar6 = (UISliderNum *)0x0;
  pUVar22 = *(UISliderNum **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar25 = *(UISliderTab **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pCVar19 = (CreateRoomUI *)&lStack_78;
  lStack_88 = ZEXT48(pUVar22) << 0x20;
  pUStack_7c = pUVar25;
  pvStack_80 = pvVar16;
  UStack_c8._48_8_ = ZEXT48(pUVar22) << 0x20;
  pUStack_8c = pUVar25;
  UStack_c8.m_TouchFingerId = (int)pvVar16;
  UStack_c8._32_8_ = ZEXT48(pUVar22) << 0x20;
  UStack_c8.m_ClipRect.m_Width = (float)pUVar25;
  UStack_c8.m_ClipRect.m_YMin = (float)pvVar16;
  UStack_c8.m_Rect._0_8_ = ZEXT48(pUVar22) << 0x20;
  UStack_c8.m_Rect.m_Height = (float)pUVar25;
  UStack_c8.m_Rect.m_Width = (float)pvVar16;
  lStack_78 = ZEXT48(pUVar22) << 0x20;
  pUStack_6c = pUVar25;
  pvStack_70 = pvVar16;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar7->vUI;
  }
  pCVar17 = __this;
  if (pRVar7 != (Res2DManager *)0x0 && unaff_r5 != (UIComboBox *)0x0) {
    iVar14 = extraout_r2;
    if ((uint)unaff_r5->m_Id < 6) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar14 = extraout_r2_00;
    }
    unaff_r6 = __this->passwordNum;
    if (unaff_r6 != (CreateRoomUI *)0x0) {
      ui = (UnitUI *)(unaff_r5->m_ClipRect).m_XMin;
      unaff_d10._0_4_ = 0.5;
      unaff_d10._4_4_ = 0.5;
      unaff_r5 = (UIComboBox *)0x0;
      do {
        pCVar19 = (CreateRoomUI *)&lStack_78;
        unaff_r8 = (CreateRoomUI *)&pvStack_68;
        unaff_r10 = (UIComboBox *)0x0;
        pUVar8 = (UIComboBox *)unaff_r6->m_Id;
        if ((int)pUVar8 <= (int)unaff_r5) {
          pCVar17 = __this;
          if (__this->passwordImg != (UIImage *)0x0) {
            if (__this->bPasswordOn == false) {
              iVar14 = 0x3a;
            }
            else {
              iVar14 = 0x3b;
            }
            UIImage::SetTexture(__this->passwordImg,ui,0,iVar14,(void *)0x0);
            return;
          }
          break;
        }
        if (__this->bPasswordOn == false) {
          if (pUVar8 <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar14 = extraout_r2_02;
          }
          fVar9 = (&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
          if (fVar9 != 0.0) {
            iVar14 = *(int *)((int)fVar9 + 0x3c);
          }
          pCVar17 = __this;
          if (fVar9 == 0.0 || iVar14 == 0) break;
          func_0x00e97d5c(unaff_r8,0x1f);
          iVar14 = (*(code *)*puStack_64)(pvStack_68,0);
          pUVar10 = (UIImage *)0x0;
          if (iVar14 != 0) {
            pUVar10 = *(UIImage **)(iVar14 + 0x3c);
          }
          if (iVar14 == 0 || pUVar10 == (UIImage *)0x0) break;
          iVar14 = 10;
        }
        else {
          if (pUVar8 <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar14 = extraout_r2_01;
          }
          fVar9 = (&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
          if (fVar9 != 0.0) {
            iVar14 = *(int *)((int)fVar9 + 0x3c);
          }
          pCVar17 = __this;
          if (fVar9 == 0.0 || iVar14 == 0) break;
          func_0x00e97d5c(unaff_r8,0x1f);
          iVar14 = (*(code *)*puStack_64)(pvStack_68,0);
          pUVar10 = (UIImage *)0x0;
          if (iVar14 != 0) {
            pUVar10 = *(UIImage **)(iVar14 + 0x3c);
          }
          if (iVar14 == 0 || pUVar10 == (UIImage *)0x0) break;
          iVar14 = 0;
        }
        UIImage::SetTexture(pUVar10,ui,1,iVar14,(void *)0x0);
        unaff_r6 = __this->passwordNum;
        pCVar17 = __this;
        if (unaff_r6 == (CreateRoomUI *)0x0) break;
        iVar14 = extraout_r2_03;
        if ((UIComboBox *)unaff_r6->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar14 = extraout_r2_04;
        }
        fVar9 = (&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
        if (fVar9 != 0.0) {
          iVar14 = *(int *)((int)fVar9 + 0x3c);
        }
        if (fVar9 == 0.0 || iVar14 == 0) break;
        func_0x00e97d5c(unaff_r8,0x1f);
        uVar27 = (*(code *)*puStack_64)(pvStack_68,0);
        pvVar12 = (void *)((ulonglong)uVar27 >> 0x20);
        iVar14 = (int)uVar27;
        if (iVar14 != 0) {
          pvVar12 = *(void **)(iVar14 + 0x3c);
        }
        if (iVar14 == 0 || pvVar12 == (void *)0x0) break;
        UIImage::GetObjectRect(&UStack_c8,pvVar12);
        lStack_78._0_4_ = UStack_c8.klass;
        lStack_78._4_4_ = UStack_c8.monitor;
        pvStack_70 = UStack_c8.m_Parent;
        pUStack_6c = (UISliderTab *)UStack_c8.m_Id;
        unaff_r6 = __this->passwordNum;
        if (unaff_r6 == (CreateRoomUI *)0x0) break;
        iVar14 = extraout_r2_05;
        if ((UIComboBox *)unaff_r6->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar14 = extraout_r2_06;
        }
        fVar9 = (&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
        if (fVar9 != 0.0) {
          iVar14 = *(int *)((int)fVar9 + 0x3c);
        }
        if (fVar9 == 0.0 || iVar14 == 0) break;
        func_0x00e97d5c(unaff_r8,0x1f);
        iVar14 = (*(code *)*puStack_64)(pvStack_68,0);
        if (iVar14 != 0) {
          unaff_r6 = __this->passwordMaskImg;
        }
        if (iVar14 == 0 || unaff_r6 == (CreateRoomUI *)0x0) break;
        pUVar10 = *(UIImage **)(iVar14 + 0x3c);
        if ((UIComboBox *)unaff_r6->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar12 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
        if (pvVar12 == (void *)0x0) break;
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),pvVar12);
        lStack_88 = auStack_e8._16_8_;
        pvStack_80 = (void *)auStack_e8._24_4_;
        pUStack_7c = (UISliderTab *)auStack_e8._28_4_;
        UnityEngine.Rect::get_x(UVar21,&lStack_88);
        unaff_r6 = __this->passwordMaskImg;
        pCVar17 = extraout_r0_02;
        if (unaff_r6 == (CreateRoomUI *)0x0) break;
        if ((UIComboBox *)unaff_r6->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar12 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
        pCVar17 = extraout_r0_02;
        unaff_r8 = extraout_r0_02;
        if (pvVar12 == (void *)0x0) break;
        UVar21 = UIImage::get_Rect((UIImage *)auStack_e8,pvVar12);
        UStack_c8.m_ClipRect.m_Height = (float)auStack_e8._0_4_;
        UStack_c8.m_SpriteSet = (void *)auStack_e8._4_4_;
        UStack_c8.m_TouchFingerId = auStack_e8._8_4_;
        pUStack_8c = (UISliderTab *)auStack_e8._12_4_;
        UVar21.m_XMin = UnityEngine.Rect::get_width(UVar21,&UStack_c8.m_ClipRect.m_Height);
        UVar21.m_YMin = (float)extraout_var_05._0_4_;
        UVar21.m_Width = (float)extraout_var_05._4_4_;
        UVar21.m_Height = (float)extraout_var_05._8_4_;
        UnityEngine.Rect::get_width(UVar21,pCVar19);
        unaff_r6 = __this->passwordMaskImg;
        pCVar17 = __this;
        unaff_r8 = extraout_r0_02;
        unaff_r10 = extraout_r0_03;
        pCVar19 = extraout_r0_04;
        if (unaff_r6 == (CreateRoomUI *)0x0) break;
        if ((UIComboBox *)unaff_r6->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar12 = (void *)(&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
        unaff_r8 = extraout_r0_02;
        if (pvVar12 == (void *)0x0) break;
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),pvVar12);
        UStack_c8.m_Visible = (bool)auStack_108[0x10];
        UStack_c8.m_Enable = (bool)auStack_108[0x11];
        UStack_c8.m_Clip = (bool)auStack_108[0x12];
        UStack_c8._35_1_ = auStack_108[0x13];
        UStack_c8.m_ClipRect.m_XMin = (float)auStack_108._20_4_;
        UStack_c8.m_ClipRect.m_YMin = (float)auStack_108._24_4_;
        UStack_c8.m_ClipRect.m_Width = (float)auStack_108._28_4_;
        UnityEngine.Rect::get_y(UVar21,&UStack_c8.m_Visible);
        pCVar17 = __this->passwordMaskImg;
        unaff_r6 = extraout_r0_05;
        unaff_r8 = extraout_r0_02;
        if (pCVar17 == (CreateRoomUI *)0x0) break;
        if ((UIComboBox *)pCVar17->m_Id <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar12 = (void *)(&(pCVar17->m_Rect).m_XMin)[(int)unaff_r5];
        unaff_r6 = extraout_r0_05;
        unaff_r8 = extraout_r0_02;
        if (pvVar12 == (void *)0x0) break;
        UVar21 = UIImage::get_Rect((UIImage *)auStack_108,pvVar12);
        uVar27 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
        UStack_c8.m_Rect.m_XMin = (float)auStack_108._0_4_;
        UStack_c8.m_Rect.m_YMin = (float)auStack_108._4_4_;
        UStack_c8.m_Rect.m_Width = (float)auStack_108._8_4_;
        UStack_c8.m_Rect.m_Height = (float)auStack_108._12_4_;
        unaff_d14 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
        __this_08.m_XMin = UnityEngine.Rect::get_height(UVar21,&UStack_c8.m_Rect);
        __this_08.m_YMin = (float)extraout_var_06._0_4_;
        __this_08.m_Width = (float)extraout_var_06._4_4_;
        __this_08.m_Height = (float)extraout_var_06._8_4_;
        pCVar19 = (CreateRoomUI *)&lStack_78;
        __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,pCVar19);
        __this_09.m_YMin = (float)extraout_var_07._0_4_;
        __this_09.m_Width = (float)extraout_var_07._4_4_;
        __this_09.m_Height = (float)extraout_var_07._8_4_;
        uVar27 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                                CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
        unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),unaff_d14,2);
        uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
        unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar27,2);
        __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,pCVar19);
        __this_10.m_YMin = (float)extraout_var_08._0_4_;
        __this_10.m_Width = (float)extraout_var_08._4_4_;
        __this_10.m_Height = (float)extraout_var_08._8_4_;
        __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,pCVar19);
        __this_11.m_YMin = (float)extraout_var_09._0_4_;
        __this_11.m_Width = (float)extraout_var_09._4_4_;
        __this_11.m_Height = (float)extraout_var_09._8_4_;
        unaff_r10 = (UIComboBox *)0x0;
        pUStack_118 = pUVar6;
        pUStack_114 = pUVar22;
        pvStack_110 = pvVar16;
        pUStack_10c = pUVar25;
        UnityEngine.Rect::_ctor(__this_11,left_00,top_00,width_00,height_00,&pUStack_118);
        pCVar17 = extraout_r0_09;
        unaff_r6 = extraout_r0_08;
        unaff_r8 = __this;
        if (pUVar10 == (UIImage *)0x0) break;
        UIImage::set_Rect(pUVar10,__this_11,pUStack_118);
        pvVar12 = __this->passwordNum;
        pCVar17 = (CreateRoomUI *)0x0;
        unaff_r6 = __this;
        if (pvVar12 == (void *)0x0) break;
        unaff_r8 = (CreateRoomUI *)&pvStack_68;
        iVar14 = extraout_r2_07;
        if (*(UIComboBox **)((int)pvVar12 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar14 = extraout_r2_08;
        }
        if (*(UISliderNum **)((int)pvVar12 + (int)unaff_r5 * 4 + 0x10) != num) {
          pCVar17 = __this->passwordNum;
          if (pCVar17 == (CreateRoomUI *)0x0) break;
          if ((UIComboBox *)pCVar17->m_Id <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_00 = (UISliderNum *)(&(pCVar17->m_Rect).m_XMin)[(int)unaff_r5];
          if (__this_00 == (UISliderNum *)0x0) break;
          UISliderNum::SetSelection(__this_00,0,(void *)0x0);
          iVar14 = extraout_r2_09;
        }
        unaff_r6 = __this->passwordNum;
        unaff_r5 = (UIComboBox *)((int)&unaff_r5->klass + 1);
        pCVar17 = __this;
      } while (unaff_r6 != (CreateRoomUI *)0x0);
    }
  }
  pvVar12 = (void *)func_0x00e899f0();
  pUStack_164 = (UIImage *)0x1ceec3;
  if (*(char *)((int)pvVar12 + 200) == '\0') {
    return;
  }
  pUVar10 = *(UIImage **)((int)pvVar12 + 0xac);
  pUVar8 = unaff_r5;
  pUVar20 = unaff_r10;
  pCStack_180 = unaff_r8;
  pUStack_17c = unaff_r10;
  pCStack_178 = pCVar19;
  pCStack_174 = pCVar17;
  pUStack_170 = unaff_r5;
  pCStack_16c = unaff_r6;
  pUStack_168 = (UIImage *)((int)register0x00000054 + -8);
  if (pUVar10 != (UIImage *)0x0) {
    pUVar8 = (UIComboBox *)0x0;
    if (pUVar10->m_Id < 1) {
      return;
    }
    pUVar20 = (UIComboBox *)0x1;
    pCVar19 = (CreateRoomUI *)pUVar10->m_Id;
    while (pUVar10 != (UIImage *)0x0) {
      unaff_r6 = (CreateRoomUI *)((int)&pCVar19[-1].gameMode + 3);
      if ((CreateRoomUI *)pUVar10->m_Id <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UISliderNum *)(&pUVar10->m_Id)[(int)pCVar19] == (UISliderNum *)0x0) break;
      iVar14 = UISliderNum::GetSelectedIndex
                         ((UISliderNum *)(&pUVar10->m_Id)[(int)pCVar19],(void *)0x0);
      pUVar8 = (UIComboBox *)((int)&pUVar8->klass + iVar14 * (int)pUVar20);
      if ((int)unaff_r6 < 1) {
        return;
      }
      pUVar20 = (UIComboBox *)((int)pUVar20 * 10);
      pCVar19 = unaff_r6;
      pUVar10 = *(UIImage **)((int)pvVar12 + 0xac);
    }
  }
  pCVar17 = (CreateRoomUI *)func_0x00e899f0();
  pUStack_184 = (UIClickButton *)0x1cef3b;
  pUStack_190 = (UIComboBox *)pUVar10;
  pCStack_18c = (CreateRoomUI *)pUVar8;
  pUStack_188 = (UIComboBox *)&pUStack_168;
  if (cRam0141e308 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141e308 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (pCVar17->gameMode == 2) {
    iVar14 = *(int *)PTR_DAT_0127cb44;
    pvVar13 = (void *)(uint)*(byte *)(iVar14 + 0xad);
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
       (pvVar13 = *(void **)(iVar14 + 0x60), pvVar13 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
      pvVar13 = extraout_r1;
    }
    bVar2 = (byte)*(undefined4 *)(*(int *)(iVar14 + 0x50) + 100);
  }
  else if (pCVar17->gameMode == 1) {
    bVar2 = 0;
    pvVar13 = (void *)0x1;
  }
  else {
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar1;
    }
    pvVar13 = *(void **)(*(int *)(iVar14 + 0x50) + 100);
    bVar2 = (char)*(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x60) + (char)pvVar13;
  }
  pCVar17->stageIdx = bVar2;
  ResetUIStage(pCVar17,pvVar13);
  pUStack_194 = (UIImage *)pUStack_190;
  pUStack_190 = (UIComboBox *)pCStack_18c;
  pvVar13 = (void *)0x141e2d4;
  pUStack_1d0 = pUVar6;
  pUStack_1cc = pUVar22;
  pvStack_1c8 = pvVar16;
  pUStack_1c4 = pUVar25;
  uStack_1c0 = unaff_d10;
  uStack_1b8 = unaff_d11;
  uStack_1b0 = unaff_d12;
  uStack_1a8 = unaff_d14;
  pvStack_1a0 = pvVar12;
  pUStack_19c = pUVar20;
  pCStack_198 = pCVar19;
  pCStack_18c = unaff_r6;
  if (cRam0141e2d4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    cRam0141e2d4 = '\x01';
  }
  pvVar16 = (void *)0x0;
  fVar9 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pCVar19 = (CreateRoomUI *)&UStack_218.m_ClipRect.m_Height;
  UStack_218._48_8_ = (ulonglong)(uint)fVar9 << 0x20;
  fStack_1dc = fVar24;
  UStack_218.m_TouchFingerId = (int)fVar23;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar13 = pRVar7->vUI;
  }
  pCVar18 = pCVar17;
  if (pRVar7 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (CreateRoomUI *)PTR_DAT_0127cb44;
    iVar14 = *(int *)((int)pvVar13 + 0x24);
    if (pCVar17->gameMode == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)unaff_r6;
      }
      piVar4 = (int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (pCVar17->gameMode == 1) {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar3 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar3 + 0x50) + 0x5c);
      }
    }
    pvVar13 = (void *)0x0;
    if (iVar14 != 0) {
      iVar3 = *piVar4;
      UVar21 = UnitUI::GetModulePositionRect
                         ((UnitUI *)&UStack_218.m_Visible,iVar14,0,0,(void *)0x5f);
      UStack_218._48_8_ = UStack_218._32_8_;
      UStack_218.m_TouchFingerId = (int)UStack_218.m_ClipRect.m_YMin;
      fStack_1dc = UStack_218.m_ClipRect.m_Width;
      __this_02.m_XMin = UnityEngine.Rect::get_y(UVar21,pCVar19);
      __this_02.m_YMin = (float)extraout_var._0_4_;
      __this_02.m_Width = (float)extraout_var._4_4_;
      __this_02.m_Height = (float)extraout_var._8_4_;
      UnityEngine.Rect::get_height(__this_02,pCVar19);
      pvVar13 = extraout_r0;
      unaff_r6 = (CreateRoomUI *)&UStack_218.m_Visible;
      if (pCVar17->pageNavImg != (void *)0x0) {
        iVar14 = iVar3 * 0x20 + -0x20;
        uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        pvVar13 = (void *)0x0;
        uVar26 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar27,2);
        uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
        uVar27 = FloatVectorSub(uVar27,uVar26,2,0x20);
        while( true ) {
          func_0x00e97d5c((CreateRoomUI *)&pvStack_1d8,0x14);
          iVar14 = (*(code *)*puStack_1d4)(pvStack_1d8);
          if (iVar14 <= (int)pvVar13) break;
          pCVar18 = pCVar17;
          unaff_r6 = (CreateRoomUI *)&pvStack_1d8;
          if (pCVar17->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
          func_0x00e97d5c((CreateRoomUI *)&pvStack_1d8,0x1f);
          pUVar10 = (UIImage *)(*(code *)*puStack_1d4)(pvStack_1d8,pvVar13);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0;
          method_00 = &UStack_218.m_ClipRect.m_Height;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_03,method_00);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,method_00);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,2,0x20
                                  );
          FloatVectorAdd(uVar27,uVar26,2);
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,method_00);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          UStack_218.m_Rect.m_XMin = (float)pvVar16;
          UStack_218.m_Rect.m_YMin = fVar9;
          UStack_218.m_Rect.m_Width = fVar23;
          UStack_218.m_Rect.m_Height = fVar24;
          UnityEngine.Rect::_ctor(__this_07,left,top,width,height,&UStack_218.m_Rect);
          pCVar18 = (CreateRoomUI *)0x0;
          unaff_r6 = (CreateRoomUI *)0x0;
          pCVar19 = (CreateRoomUI *)&pvStack_1d8;
          if ((pUVar10 == (UIImage *)0x0) ||
             (UIImage::set_Rect(pUVar10,__this_07,(void *)UStack_218.m_Rect.m_XMin),
             pCVar18 = pCVar17, pCVar17->pageNavImg == (void *)0x0)) goto LAB_001cdfc6;
          func_0x00e97d5c((CreateRoomUI *)&pvStack_1d8,0x1f);
          pUVar5 = (UIControl *)(*(code *)*puStack_1d4)(pvStack_1d8,pvVar13);
          unaff_r6 = (CreateRoomUI *)&pvStack_1d8;
          if (pUVar5 == (UIControl *)0x0) goto LAB_001cdfc6;
          uVar27 = FloatVectorAdd(uVar27,0x4200000042000000,2);
          UIControl::set_Visible(pUVar5,(int)pvVar13 < iVar3,(void *)0x0);
          pvVar13 = (void *)((int)pvVar13 + 1);
          if (pCVar17->pageNavImg == (void *)0x0) goto LAB_001cdfc6;
        }
        pCVar19 = pCVar17->pageNavImg;
        unaff_r6 = (CreateRoomUI *)pCVar17->selectStagePageImg;
        bVar2 = ConvertToUIIndex(pCVar17,pCVar17->stageIdx,method_02);
        pvVar13 = (void *)(uint)bVar2;
        pCVar18 = pCVar17;
        if (pCVar19 != (CreateRoomUI *)0x0) {
          func_0x00e97d5c(&pvStack_1d8,0x1f,pCVar19);
          pvVar16 = (void *)(*(code *)*puStack_1d4)(pvStack_1d8,pvVar13);
          if ((pvVar16 != (void *)0x0) &&
             (UVar21 = UIImage::get_Rect(&UStack_218,pvVar16), unaff_r6 != (CreateRoomUI *)0x0)) {
            UIImage::set_Rect((UIImage *)unaff_r6,UVar21,UStack_218.klass);
            return;
          }
        }
      }
    }
  }
LAB_001cdfc6:
  iVar14 = func_0x00e899f0();
  uStackY_234 = 0x1cdfcb;
  pCStackY_248 = pCVar19;
  pvStackY_244 = pvVar13;
  pCStackY_240 = pCVar18;
  pCStackY_23c = unaff_r6;
  ppUStackY_238 = &pUStack_188;
  if (*(UIComboBox **)(iVar14 + 0x60) != (UIComboBox *)0x0) {
    UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x60),(void *)0x0);
    if (*(UIComboBox **)(iVar14 + 0x5c) != (UIComboBox *)0x0) {
      UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x5c),(void *)0x0);
      if (*(UIComboBox **)(iVar14 + 100) != (UIComboBox *)0x0) {
        UIComboBox::Clear(*(UIComboBox **)(iVar14 + 100),(void *)0x0);
        if (*(UIComboBox **)(iVar14 + 0x68) != (UIComboBox *)0x0) {
          UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x68),(void *)0x0);
          if (*(UIComboBox **)(iVar14 + 0x6c) != (UIComboBox *)0x0) {
            UIComboBox::Clear(*(UIComboBox **)(iVar14 + 0x6c),(void *)0x0);
            if (*(UISliderNum **)(iVar14 + 0xc0) != (UISliderNum *)0x0) {
              UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc0),(void *)0x0);
              if (*(UISliderNum **)(iVar14 + 0xc4) != (UISliderNum *)0x0) {
                UISliderNum::Clear(*(UISliderNum **)(iVar14 + 0xc4),(void *)0x0);
                iVar3 = *(int *)(iVar14 + 0xac);
                if (iVar3 != 0) {
                  for (uVar15 = 0; (int)uVar15 < (int)*(uint *)(iVar3 + 0xc); uVar15 = uVar15 + 1) {
                    if (*(uint *)(iVar3 + 0xc) <= uVar15) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pUVar6 = *(UISliderNum **)(iVar3 + 0x10 + uVar15 * 4);
                    if (pUVar6 == (UISliderNum *)0x0) goto LAB_001ce05e;
                    UISliderNum::Clear(pUVar6,(void *)0x0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  pvVar16 = pvStackY_244;
  pCVar19 = pCStackY_240;
  if (*(int *)(iVar14 + 0x34) != 0) {
    func_0x00e97d5c(&pCStackY_240,0x1f);
    (*pCStackY_23c->klass)(pCStackY_240);
    return;
  }
  uVar27 = func_0x00e899f0(iVar14,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar27 >> 0x20);
  pvStackY_244 = (void *)0x8927f;
  pvStackY_250 = pvVar16;
  pCStackY_24c = pCVar19;
  pCStackY_248 = (CreateRoomUI *)&ppUStackY_238;
  if ((__this_01 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar27,method_01),
     *(int *)((int)(void *)uVar27 + 0x3c) == 0)) {
    pUVar5 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(pUVar5,true,(void *)0x0);
    pUVar5->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_258,0x16);
  (*(code *)*puStackY_254)(uStackY_258,__this_01);
  return;
}
