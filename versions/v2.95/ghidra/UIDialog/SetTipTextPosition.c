// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetTipTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
  float *pfVar1;
  void *pvVar2;
  UIPanelX *pUVar3;
  undefined4 uVar4;
  UITextButton *__this_00;
  int iVar5;
  int iVar6;
  UIDialogButton *__this_01;
  void *method_00;
  int frame;
  int frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  int state;
  byte moduleBegin;
  int module;
  int module_00;
  int module_01;
  void *module_02;
  UnitUI *ui;
  FrUIText *__this_02;
  FrUIText *__this_03;
  int *piVar7;
  UIImage *pUVar8;
  float fVar9;
  float fVar10;
  UIImage *pUVar11;
  int *unaff_r8;
  undefined *puVar12;
  float extraout_s0;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  void *in_stack_fffffe5c;
  int *in_stack_fffffe6c;
  int iStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  void *apvStack_184 [3];
  int *piStack_178;
  int *piStack_174;
  undefined *puStack_170;
  UIPanelX *pUStack_16c;
  int iStack_168;
  UIImage *pUStack_164;
  UITextButton *pUStack_160;
  undefined4 *****pppppuStack_15c;
  undefined4 uStack_158;
  int *in_stack_fffffeac;
  UnitUI *in_stack_fffffeb0;
  void *pvStack_14c;
  void *pvStack_148;
  int *piStack_13c;
  float fStack_138;
  UIImage *pUStack_134;
  undefined4 *****pppppuStack_130;
  undefined4 uStack_12c;
  int *in_stack_fffffed8;
  void *apvStack_120 [4];
  float fStack_110;
  UIImage *pUStack_10c;
  undefined4 *****pppppuStack_108;
  float fStack_104;
  void *apvStack_f8 [4];
  float fStack_e8;
  UIImage *pUStack_e4;
  float ****ppppfStack_e0;
  float fStack_dc;
  void *apvStack_d0 [3];
  undefined *puStack_c4;
  undefined *puStack_c0;
  UIPanelX *pUStack_bc;
  float fStack_b8;
  UIImage *pUStack_b4;
  float ***pppfStack_b0;
  float fStack_ac;
  void *apvStack_a0 [3];
  undefined *puStack_94;
  undefined *puStack_90;
  UIPanelX *pUStack_8c;
  int *piStack_88;
  UIImage *pUStack_84;
  float **ppfStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  float *pfStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  UIControl UStack_48;
  bool bStack_14;
  bool bStack_13;
  bool bStack_12;
  undefined1 uStack_11;
  
  __this_02 = __this->m_tipText;
  UVar13 = UIControl::get_Rect((UIControl *)&UStack_48.m_ClipRect.m_YMin,__this);
  if (__this_02 != (FrUIText *)0x0) {
    UStack_48.m_Visible = bStack_14;
    UStack_48.m_Enable = bStack_13;
    UStack_48.m_Clip = bStack_12;
    UStack_48._35_1_ = uStack_11;
    UStack_48.m_ClipRect.m_XMin = 0.0;
    FrUIText::set_Rect(__this_02,UVar13,(void *)UStack_48.m_ClipRect.m_YMin);
    return;
  }
  pvVar2 = (void *)func_0x00e899f0();
  UStack_48.m_Rect.m_Height = 3.64329e-39;
  UStack_48.m_Rect.m_YMin = 0.0;
  pfVar1 = &UStack_48.m_Rect.m_Width;
  __this_03 = *(FrUIText **)((int)pvVar2 + 0x4c);
  UStack_48.m_Rect.m_XMin = (float)__this_02;
  UStack_48.m_Rect.m_Width = (float)((int)register0x00000054 + -8);
  UVar13 = UIControl::get_Rect(&UStack_48,pvVar2);
  if (__this_03 != (FrUIText *)0x0) {
    iStack_50 = UStack_48.m_Id;
    uStack_4c = 0;
    FrUIText::set_Rect(__this_03,UVar13,UStack_48.klass);
    return;
  }
  pUVar3 = (UIPanelX *)func_0x00e899f0();
  uStack_54 = 0x27ac33;
  pfStack_58 = pfVar1;
  if (cRam0141ee38 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar4;
    cRam0141ee38 = '\x01';
  }
  puVar12 = PTR_DAT_0127d3c8;
  if (0 < (int)pUVar3[1].monitor) {
    pUVar11 = (UIImage *)0x4;
    do {
      piVar7 = pUVar3[1].klass;
      __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar12);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar7 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        uVar15 = func_0x00237844();
        fVar9 = (float)uVar15;
        fStack_7c = 3.643674e-39;
        puStack_90 = puVar12;
        pUStack_8c = pUVar3;
        piStack_88 = piVar7;
        pUStack_84 = pUVar11;
        ppfStack_80 = &pfStack_58;
        if (*(UIImage **)((int)fVar9 + 0x5c) != (UIImage *)0x0) {
          pUVar3 = (UIPanelX *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x5c),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame,module,(void *)0x0);
          pUVar11 = *(UIImage **)((int)fVar9 + 0x5c);
          if (pUVar11 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_a0,pUVar11);
            UIImage::set_Rect(pUVar11,UVar13,apvStack_a0[0]);
            puVar12 = puStack_94;
            if (*(UIControl **)((int)fVar9 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar9 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        fVar10 = (float)uVar15;
        fStack_ac = 3.643792e-39;
        puStack_c0 = puVar12;
        pUStack_bc = pUVar3;
        fStack_b8 = fVar9;
        pUStack_b4 = pUVar11;
        pppfStack_b0 = &ppfStack_80;
        if (*(UIImage **)((int)fVar10 + 0x5c) != (UIImage *)0x0) {
          pUVar3 = (UIPanelX *)0x0;
          UIImage::SetTexture(*(UIImage **)((int)fVar10 + 0x5c),
                              (UnitUI *)((ulonglong)uVar15 >> 0x20),frame_00,module_00,(void *)0x0);
          pUVar11 = *(UIImage **)((int)fVar10 + 0x5c);
          if (pUVar11 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_d0,pUVar11);
            UIImage::set_Rect(pUVar11,UVar13,apvStack_d0[0]);
            puVar12 = puStack_c4;
            if (*(UIControl **)((int)fVar10 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar10 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        fVar9 = (float)uVar15;
        fStack_dc = 3.64391e-39;
        fStack_e8 = fVar10;
        pUStack_e4 = pUVar11;
        ppppfStack_e0 = &pppfStack_b0;
        if (*(UIImage **)((int)fVar9 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame_01,module_01,(void *)0x0);
          pUVar8 = *(UIImage **)((int)fVar9 + 0x44);
          fVar9 = 0.0;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_f8,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,apvStack_f8[0]);
            return;
          }
        }
        uVar15 = func_0x00e899f0();
        fVar10 = (float)uVar15;
        fStack_104 = 3.643991e-39;
        fStack_110 = fVar9;
        pUStack_10c = pUVar11;
        pppppuStack_108 = &ppppfStack_e0;
        if (*(UIImage **)((int)fVar10 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          in_stack_fffffed8 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar10 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20)
                             ,frame_02,module_02,(void *)0x0);
          pUVar8 = *(UIImage **)((int)fVar10 + 0x44);
          fVar10 = 0.0;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_120,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,apvStack_120[0]);
            return;
          }
        }
        uVar15 = func_0x00e899f0();
        iVar5 = (int)uVar15;
        uStack_12c._0_1_ = true;
        uStack_12c._1_1_ = true;
        uStack_12c._2_1_ = true;
        uStack_12c._3_1_ = 0;
        piStack_13c = unaff_r8;
        fStack_138 = fVar10;
        pUStack_134 = pUVar11;
        pppppuStack_130 = &pppppuStack_108;
        if (*(UIImage **)(iVar5 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          in_stack_fffffeb0 = (UnitUI *)0x0;
          in_stack_fffffeac = in_stack_fffffed8;
          UIImage::AddObject(*(UIImage **)(iVar5 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame_03,moduleBegin,(byte)in_stack_fffffed8,(void *)0x0);
          pUVar8 = *(UIImage **)(iVar5 + 0x44);
          iVar5 = 0;
          unaff_r8 = in_stack_fffffed8;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)&pvStack_14c,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,pvStack_14c);
            return;
          }
        }
        iVar6 = func_0x00e899f0();
        UVar13.m_YMin = (float)extraout_var._0_4_;
        UVar13.m_Width = (float)extraout_var._4_4_;
        UVar13.m_Height = (float)extraout_var._8_4_;
        UVar13.m_XMin = extraout_s0;
        uStack_158 = 0x27ae7f;
        apvStack_184[0] = method_00;
        piStack_178 = in_stack_fffffeac;
        piStack_174 = unaff_r8;
        puStack_170 = puVar12;
        pUStack_16c = pUVar3;
        iStack_168 = iVar5;
        pUStack_164 = pUVar11;
        pUStack_160 = __this_00;
        pppppuStack_15c = &pppppuStack_130;
        if (*(UIImage **)(iVar6 + 0x48) != (UIImage *)0x0) {
          in_stack_fffffe6c = (int *)0x0;
          UIImage::AddObject(*(UIImage **)(iVar6 + 0x48),in_stack_fffffeb0,(int)pvStack_14c,
                             (int)pvStack_148,(void *)0x0);
          if (*(UIImage **)(iVar6 + 0x48) != (UIImage *)0x0) {
            iStack_190 = 0;
            UIImage::set_Rect(*(UIImage **)(iVar6 + 0x48),UVar13,method_00);
            pUVar11 = *(UIImage **)(iVar6 + 0x48);
            __this_04.m_XMin = UnityEngine.Rect::get_width(UVar13,apvStack_184);
            __this_04.m_YMin = (float)extraout_var_00._0_4_;
            __this_04.m_Width = (float)extraout_var_00._4_4_;
            __this_04.m_Height = (float)extraout_var_00._8_4_;
            auVar14._0_4_ = UnityEngine.Rect::get_height(__this_04,apvStack_184);
            auVar14._4_12_ = extraout_var_01;
            uStack_188 = 0;
            pvStack_18c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar14._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_18c);
            in_stack_fffffe6c = in_stack_fffffeac;
            if (pUVar11 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar11,auVar14._0_8_,pvStack_18c);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        __this_01 = *(UIDialogButton **)((int)uVar15 + 0x40);
        if (__this_01 != (UIDialogButton *)0x0) {
          UIDialogButton::SetButton
                    (__this_01,(int)((ulonglong)uVar15 >> 0x20),state,ui,(int)in_stack_fffffe6c,
                     iStack_190,in_stack_fffffe5c);
        }
        return;
      }
      unaff_r8 = &pUVar11[-1].m_TouchFingerId;
      if ((undefined1 *)piVar7[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),__this_00->klass), iVar5 == 0))
      goto LAB_0027ad0c;
      piVar7[(int)pUVar11] = (int)__this_00;
      pvVar2 = pUVar3[1].klass;
      piVar7 = (int *)0x0;
      if (pvVar2 == (void *)0x0) goto LAB_0027ad08;
      if (*(undefined1 **)((int)pvVar2 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar4 = *(undefined4 *)((int)pvVar2 + (int)pUVar11 * 4);
      func_0x00e97d5c(&fStack_78,0xf,pUVar3);
      (*(code *)*puStack_74)(fStack_78,uVar4);
      pUVar8 = pUVar11 + -1;
      pUVar11 = (UIImage *)((int)&pUVar11->klass + 1);
    } while ((int)((int)&pUVar8->m_TouchFingerId + 1) < (int)pUVar3[1].monitor);
  }
  UIPanelX::SetUIHandler(pUVar3,pUVar3,(void *)0x0);
  return;
}
