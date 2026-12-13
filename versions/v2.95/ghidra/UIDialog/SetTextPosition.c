// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
  UIPanelX *pUVar1;
  undefined4 uVar2;
  UITextButton *__this_00;
  int iVar3;
  int iVar4;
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
  int *piVar5;
  void *pvVar6;
  UIImage *pUVar7;
  float fVar8;
  float fVar9;
  UIImage *pUVar10;
  int *unaff_r8;
  undefined *puVar11;
  float extraout_s0;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  void *in_stack_fffffe84;
  int *in_stack_fffffe94;
  int iStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  void *apvStack_15c [3];
  int *piStack_150;
  int *piStack_14c;
  undefined *puStack_148;
  UIPanelX *pUStack_144;
  int iStack_140;
  UIImage *pUStack_13c;
  UITextButton *pUStack_138;
  undefined4 ****ppppuStack_134;
  undefined4 uStack_130;
  int *in_stack_fffffed4;
  UnitUI *in_stack_fffffed8;
  void *pvStack_124;
  void *pvStack_120;
  int *piStack_114;
  float fStack_110;
  UIImage *pUStack_10c;
  undefined4 ****ppppuStack_108;
  undefined4 uStack_104;
  int *in_stack_ffffff00;
  void *apvStack_f8 [4];
  float fStack_e8;
  UIImage *pUStack_e4;
  undefined4 ****ppppuStack_e0;
  float fStack_dc;
  void *apvStack_d0 [4];
  float fStack_c0;
  UIImage *pUStack_bc;
  int ***pppiStack_b8;
  float fStack_b4;
  void *apvStack_a8 [3];
  undefined *puStack_9c;
  undefined *puStack_98;
  UIPanelX *pUStack_94;
  float fStack_90;
  UIImage *pUStack_8c;
  void ****ppppvStack_88;
  float fStack_84;
  void *apvStack_78 [3];
  undefined *puStack_6c;
  undefined *puStack_68;
  UIPanelX *pUStack_64;
  int *piStack_60;
  UIImage *pUStack_5c;
  void ***pppvStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 *puStack_4c;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  void *pvStack_14;
  
  __this_02 = __this->m_text;
  UVar12 = UIControl::get_Rect((UIControl *)apvStack_20,__this);
  if (__this_02 != (FrUIText *)0x0) {
    iStack_28 = (int)pvStack_14;
    uStack_24 = 0;
    FrUIText::set_Rect(__this_02,UVar12,apvStack_20[0]);
    return;
  }
  pUVar1 = (UIPanelX *)func_0x00e899f0();
  uStack_2c = 0x27ac33;
  ppvStack_30 = apvStack_20 + 6;
  if (cRam0141ee38 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141ee38 = '\x01';
  }
  puVar11 = PTR_DAT_0127d3c8;
  if (0 < (int)pUVar1[1].monitor) {
    pUVar10 = (UIImage *)0x4;
    do {
      piVar5 = pUVar1[1].klass;
      __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar11);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar5 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        uVar14 = func_0x00237844();
        fVar8 = (float)uVar14;
        fStack_54 = 3.643674e-39;
        puStack_68 = puVar11;
        pUStack_64 = pUVar1;
        piStack_60 = piVar5;
        pUStack_5c = pUVar10;
        pppvStack_58 = &ppvStack_30;
        if (*(UIImage **)((int)fVar8 + 0x5c) != (UIImage *)0x0) {
          pUVar1 = (UIPanelX *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar8 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame,module,(void *)0x0);
          pUVar10 = *(UIImage **)((int)fVar8 + 0x5c);
          if (pUVar10 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar10);
            UIImage::set_Rect(pUVar10,UVar12,apvStack_78[0]);
            puVar11 = puStack_6c;
            if (*(UIControl **)((int)fVar8 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar8 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar9 = (float)uVar14;
        fStack_84 = 3.643792e-39;
        puStack_98 = puVar11;
        pUStack_94 = pUVar1;
        fStack_90 = fVar8;
        pUStack_8c = pUVar10;
        ppppvStack_88 = &pppvStack_58;
        if (*(UIImage **)((int)fVar9 + 0x5c) != (UIImage *)0x0) {
          pUVar1 = (UIPanelX *)0x0;
          UIImage::SetTexture(*(UIImage **)((int)fVar9 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20)
                              ,frame_00,module_00,(void *)0x0);
          pUVar10 = *(UIImage **)((int)fVar9 + 0x5c);
          if (pUVar10 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar10);
            UIImage::set_Rect(pUVar10,UVar12,apvStack_a8[0]);
            puVar11 = puStack_9c;
            if (*(UIControl **)((int)fVar9 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar9 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar8 = (float)uVar14;
        fStack_b4 = 3.64391e-39;
        fStack_c0 = fVar9;
        pUStack_bc = pUVar10;
        pppiStack_b8 = (int ***)&ppppvStack_88;
        if (*(UIImage **)((int)fVar8 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar8 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_01,module_01,(void *)0x0);
          pUVar7 = *(UIImage **)((int)fVar8 + 0x44);
          fVar8 = 0.0;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_d0,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,apvStack_d0[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        fVar9 = (float)uVar14;
        fStack_dc = 3.643991e-39;
        fStack_e8 = fVar8;
        pUStack_e4 = pUVar10;
        ppppuStack_e0 = &pppiStack_b8;
        if (*(UIImage **)((int)fVar9 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          in_stack_ffffff00 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_02,module_02,(void *)0x0);
          pUVar7 = *(UIImage **)((int)fVar9 + 0x44);
          fVar9 = 0.0;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_f8,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,apvStack_f8[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        iVar3 = (int)uVar14;
        uStack_104._0_1_ = true;
        uStack_104._1_1_ = true;
        uStack_104._2_1_ = true;
        uStack_104._3_1_ = 0;
        piStack_114 = unaff_r8;
        fStack_110 = fVar9;
        pUStack_10c = pUVar10;
        ppppuStack_108 = &ppppuStack_e0;
        if (*(UIImage **)(iVar3 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          in_stack_fffffed8 = (UnitUI *)0x0;
          in_stack_fffffed4 = in_stack_ffffff00;
          UIImage::AddObject(*(UIImage **)(iVar3 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_03,moduleBegin,(byte)in_stack_ffffff00,(void *)0x0);
          pUVar7 = *(UIImage **)(iVar3 + 0x44);
          iVar3 = 0;
          unaff_r8 = in_stack_ffffff00;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)&pvStack_124,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,pvStack_124);
            return;
          }
        }
        iVar4 = func_0x00e899f0();
        UVar12.m_YMin = (float)extraout_var._0_4_;
        UVar12.m_Width = (float)extraout_var._4_4_;
        UVar12.m_Height = (float)extraout_var._8_4_;
        UVar12.m_XMin = extraout_s0;
        uStack_130 = 0x27ae7f;
        apvStack_15c[0] = method_00;
        piStack_150 = in_stack_fffffed4;
        piStack_14c = unaff_r8;
        puStack_148 = puVar11;
        pUStack_144 = pUVar1;
        iStack_140 = iVar3;
        pUStack_13c = pUVar10;
        pUStack_138 = __this_00;
        ppppuStack_134 = &ppppuStack_108;
        if (*(UIImage **)(iVar4 + 0x48) != (UIImage *)0x0) {
          in_stack_fffffe94 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)(iVar4 + 0x48),in_stack_fffffed8,(int)pvStack_124,
                             (int)pvStack_120,(void *)0x0);
          if (*(UIImage **)(iVar4 + 0x48) != (UIImage *)0x0) {
            iStack_168 = 0;
            UIImage::set_Rect(*(UIImage **)(iVar4 + 0x48),UVar12,method_00);
            pUVar10 = *(UIImage **)(iVar4 + 0x48);
            __this_03.m_XMin = UnityEngine.Rect::get_width(UVar12,apvStack_15c);
            __this_03.m_YMin = (float)extraout_var_00._0_4_;
            __this_03.m_Width = (float)extraout_var_00._4_4_;
            __this_03.m_Height = (float)extraout_var_00._8_4_;
            auVar13._0_4_ = UnityEngine.Rect::get_height(__this_03,apvStack_15c);
            auVar13._4_12_ = extraout_var_01;
            uStack_160 = 0;
            pvStack_164 = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar13._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_164);
            in_stack_fffffe94 = in_stack_fffffed4;
            if (pUVar10 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar10,auVar13._0_8_,pvStack_164);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        __this_01 = *(UIDialogButton **)((int)uVar14 + 0x40);
        if (__this_01 != (UIDialogButton *)0x0) {
          UIDialogButton::SetButton
                    (__this_01,(int)((ulonglong)uVar14 >> 0x20),state,ui,(int)in_stack_fffffe94,
                     iStack_168,in_stack_fffffe84);
        }
        return;
      }
      unaff_r8 = &pUVar10[-1].m_TouchFingerId;
      if ((undefined1 *)piVar5[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),__this_00->klass), iVar3 == 0))
      goto LAB_0027ad0c;
      piVar5[(int)pUVar10] = (int)__this_00;
      pvVar6 = pUVar1[1].klass;
      piVar5 = (int *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_0027ad08;
      if (*(undefined1 **)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = *(undefined4 *)((int)pvVar6 + (int)pUVar10 * 4);
      func_0x00e97d5c(&fStack_50,0xf,pUVar1);
      (*(code *)*puStack_4c)(fStack_50,uVar2);
      pUVar7 = pUVar10 + -1;
      pUVar10 = (UIImage *)((int)&pUVar10->klass + 1);
    } while ((int)((int)&pUVar7->m_TouchFingerId + 1) < (int)pUVar1[1].monitor);
  }
  UIPanelX::SetUIHandler(pUVar1,pUVar1,(void *)0x0);
  return;
}
