// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__CreateButtons (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x276c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::CreateButtons(UIDialogButton *__this,void *method)

{
  undefined4 uVar1;
  UITextButton *__this_00;
  int iVar2;
  int iVar3;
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
  int *piVar4;
  void *pvVar5;
  UIImage *pUVar6;
  float fVar7;
  float fVar8;
  UIImage *pUVar9;
  int *unaff_r8;
  undefined *puVar10;
  UIDialogButton *pUVar11;
  float extraout_s0;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  void *in_stack_fffffeac;
  int *in_stack_fffffebc;
  int iStack_140;
  void *pvStack_13c;
  undefined4 uStack_138;
  void *apvStack_134 [3];
  int *piStack_128;
  int *piStack_124;
  undefined *puStack_120;
  UIDialogButton *pUStack_11c;
  int iStack_118;
  UIImage *pUStack_114;
  UITextButton *pUStack_110;
  undefined4 ****ppppuStack_10c;
  undefined4 uStack_108;
  int *in_stack_fffffefc;
  UnitUI *in_stack_ffffff00;
  void *pvStack_fc;
  void *pvStack_f8;
  int *piStack_ec;
  float fStack_e8;
  UIImage *pUStack_e4;
  undefined4 ****ppppuStack_e0;
  undefined4 uStack_dc;
  int *in_stack_ffffff28;
  void *apvStack_d0 [4];
  float fStack_c0;
  UIImage *pUStack_bc;
  int ***pppiStack_b8;
  float fStack_b4;
  void *apvStack_a8 [4];
  float fStack_98;
  UIImage *pUStack_94;
  void ****ppppvStack_90;
  float fStack_8c;
  void *apvStack_80 [3];
  undefined *puStack_74;
  undefined *puStack_70;
  UIDialogButton *pUStack_6c;
  float fStack_68;
  UIImage *pUStack_64;
  void ***pppvStack_60;
  float fStack_5c;
  void *apvStack_50 [3];
  undefined *puStack_44;
  undefined *puStack_40;
  UIDialogButton *pUStack_3c;
  int *piStack_38;
  UIImage *pUStack_34;
  void **ppvStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ee38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar1;
    cRam0141ee38 = '\x01';
  }
  puVar10 = PTR_DAT_0127d3c8;
  if (0 < __this->mButtonNum) {
    pUVar9 = (UIImage *)0x4;
    do {
      piVar4 = __this->mButtons;
      __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar10);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar4 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        uVar14 = func_0x00237844();
        fVar7 = (float)uVar14;
        fStack_2c = 3.643674e-39;
        puStack_40 = puVar10;
        pUVar11 = __this;
        pUStack_3c = __this;
        piStack_38 = piVar4;
        pUStack_34 = pUVar9;
        ppvStack_30 = apvStack_50 + 0x12;
        if (*(UIImage **)((int)fVar7 + 0x5c) != (UIImage *)0x0) {
          pUVar11 = (UIDialogButton *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar7 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame,module,(void *)0x0);
          pUVar9 = *(UIImage **)((int)fVar7 + 0x5c);
          if (pUVar9 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar9);
            UIImage::set_Rect(pUVar9,UVar12,apvStack_50[0]);
            puVar10 = puStack_44;
            if (*(UIControl **)((int)fVar7 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar7 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar8 = (float)uVar14;
        fStack_5c = 3.643792e-39;
        puStack_70 = puVar10;
        pUStack_6c = pUVar11;
        fStack_68 = fVar7;
        pUStack_64 = pUVar9;
        pppvStack_60 = &ppvStack_30;
        if (*(UIImage **)((int)fVar8 + 0x5c) != (UIImage *)0x0) {
          pUVar11 = (UIDialogButton *)0x0;
          UIImage::SetTexture(*(UIImage **)((int)fVar8 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20)
                              ,frame_00,module_00,(void *)0x0);
          pUVar9 = *(UIImage **)((int)fVar8 + 0x5c);
          if (pUVar9 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_80,pUVar9);
            UIImage::set_Rect(pUVar9,UVar12,apvStack_80[0]);
            puVar10 = puStack_74;
            if (*(UIControl **)((int)fVar8 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar8 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar7 = (float)uVar14;
        fStack_8c = 3.64391e-39;
        fStack_98 = fVar8;
        pUStack_94 = pUVar9;
        ppppvStack_90 = &pppvStack_60;
        if (*(UIImage **)((int)fVar7 + 0x44) != (UIImage *)0x0) {
          pUVar9 = (UIImage *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar7 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_01,module_01,(void *)0x0);
          pUVar6 = *(UIImage **)((int)fVar7 + 0x44);
          fVar7 = 0.0;
          if (pUVar6 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar6);
            UIImage::set_Rect(pUVar6,UVar12,apvStack_a8[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        fVar8 = (float)uVar14;
        fStack_b4 = 3.643991e-39;
        fStack_c0 = fVar7;
        pUStack_bc = pUVar9;
        pppiStack_b8 = (int ***)&ppppvStack_90;
        if (*(UIImage **)((int)fVar8 + 0x44) != (UIImage *)0x0) {
          pUVar9 = (UIImage *)0x0;
          in_stack_ffffff28 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar8 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_02,module_02,(void *)0x0);
          pUVar6 = *(UIImage **)((int)fVar8 + 0x44);
          fVar8 = 0.0;
          if (pUVar6 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_d0,pUVar6);
            UIImage::set_Rect(pUVar6,UVar12,apvStack_d0[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        iVar2 = (int)uVar14;
        uStack_dc._0_1_ = true;
        uStack_dc._1_1_ = true;
        uStack_dc._2_1_ = true;
        uStack_dc._3_1_ = 0;
        piStack_ec = unaff_r8;
        fStack_e8 = fVar8;
        pUStack_e4 = pUVar9;
        ppppuStack_e0 = &pppiStack_b8;
        if (*(UIImage **)(iVar2 + 0x44) != (UIImage *)0x0) {
          pUVar9 = (UIImage *)0x0;
          in_stack_ffffff00 = (UnitUI *)0x0;
          in_stack_fffffefc = in_stack_ffffff28;
          UIImage::AddObject(*(UIImage **)(iVar2 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_03,moduleBegin,(byte)in_stack_ffffff28,(void *)0x0);
          pUVar6 = *(UIImage **)(iVar2 + 0x44);
          iVar2 = 0;
          unaff_r8 = in_stack_ffffff28;
          if (pUVar6 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)&pvStack_fc,pUVar6);
            UIImage::set_Rect(pUVar6,UVar12,pvStack_fc);
            return;
          }
        }
        iVar3 = func_0x00e899f0();
        UVar12.m_YMin = (float)extraout_var._0_4_;
        UVar12.m_Width = (float)extraout_var._4_4_;
        UVar12.m_Height = (float)extraout_var._8_4_;
        UVar12.m_XMin = extraout_s0;
        uStack_108 = 0x27ae7f;
        apvStack_134[0] = method_00;
        piStack_128 = in_stack_fffffefc;
        piStack_124 = unaff_r8;
        puStack_120 = puVar10;
        pUStack_11c = pUVar11;
        iStack_118 = iVar2;
        pUStack_114 = pUVar9;
        pUStack_110 = __this_00;
        ppppuStack_10c = &ppppuStack_e0;
        if (*(UIImage **)(iVar3 + 0x48) != (UIImage *)0x0) {
          in_stack_fffffebc = (int *)0x0;
          UIImage::AddObject(*(UIImage **)(iVar3 + 0x48),in_stack_ffffff00,(int)pvStack_fc,
                             (int)pvStack_f8,(void *)0x0);
          if (*(UIImage **)(iVar3 + 0x48) != (UIImage *)0x0) {
            iStack_140 = 0;
            UIImage::set_Rect(*(UIImage **)(iVar3 + 0x48),UVar12,method_00);
            pUVar9 = *(UIImage **)(iVar3 + 0x48);
            __this_01.m_XMin = UnityEngine.Rect::get_width(UVar12,apvStack_134);
            __this_01.m_YMin = (float)extraout_var_00._0_4_;
            __this_01.m_Width = (float)extraout_var_00._4_4_;
            __this_01.m_Height = (float)extraout_var_00._8_4_;
            auVar13._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_134);
            auVar13._4_12_ = extraout_var_01;
            uStack_138 = 0;
            pvStack_13c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar13._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_13c);
            in_stack_fffffebc = in_stack_fffffefc;
            if (pUVar9 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar9,auVar13._0_8_,pvStack_13c);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        pUVar11 = *(UIDialogButton **)((int)uVar14 + 0x40);
        if (pUVar11 != (UIDialogButton *)0x0) {
          SetButton(pUVar11,(int)((ulonglong)uVar14 >> 0x20),state,ui,(int)in_stack_fffffebc,
                    iStack_140,in_stack_fffffeac);
        }
        return;
      }
      unaff_r8 = &pUVar9[-1].m_TouchFingerId;
      if ((undefined1 *)piVar4[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar2 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),__this_00->klass), iVar2 == 0))
      goto LAB_0027ad0c;
      piVar4[(int)pUVar9] = (int)__this_00;
      pvVar5 = __this->mButtons;
      piVar4 = (int *)0x0;
      if (pvVar5 == (void *)0x0) goto LAB_0027ad08;
      if (*(undefined1 **)((int)pvVar5 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar1 = *(undefined4 *)((int)pvVar5 + (int)pUVar9 * 4);
      func_0x00e97d5c(&fStack_28,0xf,__this);
      (*(code *)*puStack_24)(fStack_28,uVar1);
      pUVar6 = pUVar9 + -1;
      pUVar9 = (UIImage *)((int)&pUVar9->klass + 1);
    } while ((int)((int)&pUVar6->m_TouchFingerId + 1) < __this->mButtonNum);
  }
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
