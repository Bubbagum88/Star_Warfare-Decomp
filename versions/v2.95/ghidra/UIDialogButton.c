// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x276aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,int buttonNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ee34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar1;
    cRam0141ee34 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mButtonNum = buttonNum;
  uVar1 = *(undefined4 *)PTR_DAT_0127eff0;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,buttonNum);
  __this->mButtons = pvVar2;
  return;
}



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



// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x276f34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
               void *method)

{
  UIButtonBase *__this_00;
  UITextButton *__this_01;
  UIDialogButton *__this_02;
  int state_00;
  int state_01;
  UnitUI *ui_00;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffbc;
  int in_stack_ffffffcc;
  void *in_stack_ffffffd0;
  void *apvStack_2c [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar1 = __this->mButtons;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIButtonBase **)((int)pvVar1 + buttonId * 4 + 0x10);
    if (__this_00 != (UIButtonBase *)0x0) {
      in_stack_ffffffd0 = (void *)0x0;
      UIButtonBase::SetTexture(__this_00,state,ui,frame,module,(void *)0x0);
      pvVar1 = __this->mButtons;
      in_stack_ffffffcc = module;
      if (pvVar1 != (void *)0x0) {
        pvVar2 = pvVar1;
        if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = __this->mButtons;
          in_stack_ffffffcc = module;
          if (pvVar2 == (void *)0x0) goto LAB_0027afda;
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        state_00 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
        if (state_00 != 0) {
          value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,state_00,(void *)0x0);
          __this_01 = *(UITextButton **)((int)pvVar1 + buttonId * 4 + 0x10);
          if (__this_01 != (UITextButton *)0x0) {
            UITextButton::set_Rect(__this_01,value,apvStack_2c[0]);
            return;
          }
        }
      }
    }
  }
LAB_0027afda:
  uVar3 = func_0x00e899f0();
  __this_02 = *(UIDialogButton **)((int)uVar3 + 0x40);
  if (__this_02 != (UIDialogButton *)0x0) {
    SetButton(__this_02,(int)((ulonglong)uVar3 >> 0x20),state_01,ui_00,in_stack_ffffffcc,
              in_stack_ffffffd0,in_stack_ffffffbc);
  }
  return;
}



// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x277008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  UIButtonBase *__this_00;
  UITextButton *__this_01;
  UIDialogButton *__this_02;
  int state_00;
  int state_01;
  UnitUI *ui_00;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffbc;
  void *in_stack_ffffffcc;
  int in_stack_ffffffd0;
  void *apvStack_2c [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar1 = __this->mButtons;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIButtonBase **)((int)pvVar1 + buttonId * 4 + 0x10);
    if (__this_00 != (UIButtonBase *)0x0) {
      in_stack_ffffffd0 = 0;
      UIButtonBase::SetTexture(__this_00,state,ui,frame,module,(void *)0x0);
      pvVar1 = __this->mButtons;
      in_stack_ffffffcc = module;
      if (pvVar1 != (void *)0x0) {
        pvVar2 = pvVar1;
        if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = __this->mButtons;
          in_stack_ffffffcc = module;
          if (pvVar2 == (void *)0x0) goto LAB_0027b0ae;
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        state_00 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
        if (state_00 != 0) {
          value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,state_00,(void *)0x0);
          __this_01 = *(UITextButton **)((int)pvVar1 + buttonId * 4 + 0x10);
          if (__this_01 != (UITextButton *)0x0) {
            UITextButton::set_Rect(__this_01,value,apvStack_2c[0]);
            return;
          }
        }
      }
    }
  }
LAB_0027b0ae:
  uVar3 = func_0x00e899f0();
  __this_02 = *(UIDialogButton **)((int)uVar3 + 0x40);
  if (__this_02 != (UIDialogButton *)0x0) {
    AddButton(__this_02,(int)((ulonglong)uVar3 >> 0x20),state_01,ui_00,(int)in_stack_ffffffcc,
              in_stack_ffffffd0,in_stack_ffffffbc);
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2770dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
               void *method)

{
  UIButtonBase *__this_00;
  UITextButton *__this_01;
  UIDialogButton *__this_02;
  int state_00;
  int state_01;
  UnitUI *ui_00;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffbc;
  int in_stack_ffffffcc;
  void *in_stack_ffffffd0;
  void *apvStack_2c [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar1 = __this->mButtons;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIButtonBase **)((int)pvVar1 + buttonId * 4 + 0x10);
    if (__this_00 != (UIButtonBase *)0x0) {
      in_stack_ffffffd0 = (void *)0x0;
      UIButtonBase::AddObject(__this_00,state,ui,frame,module,(void *)0x0);
      pvVar1 = __this->mButtons;
      in_stack_ffffffcc = module;
      if (pvVar1 != (void *)0x0) {
        pvVar2 = pvVar1;
        if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = __this->mButtons;
          in_stack_ffffffcc = module;
          if (pvVar2 == (void *)0x0) goto LAB_0027b182;
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        state_00 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
        if (state_00 != 0) {
          value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,state_00,(void *)0x0);
          __this_01 = *(UITextButton **)((int)pvVar1 + buttonId * 4 + 0x10);
          if (__this_01 != (UITextButton *)0x0) {
            UITextButton::set_Rect(__this_01,value,apvStack_2c[0]);
            return;
          }
        }
      }
    }
  }
LAB_0027b182:
  uVar3 = func_0x00e899f0();
  __this_02 = *(UIDialogButton **)((int)uVar3 + 0x40);
  if (__this_02 != (UIDialogButton *)0x0) {
    AddButton(__this_02,(int)((ulonglong)uVar3 >> 0x20),state_01,ui_00,in_stack_ffffffcc,
              in_stack_ffffffd0,in_stack_ffffffbc);
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x2771b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  UIButtonBase *__this_00;
  UITextButton *__this_01;
  UIDialogButton *__this_02;
  int state_00;
  UnitUI *ui_00;
  int normalFrame;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffcc;
  int in_stack_ffffffd0;
  void *apvStack_2c [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar1 = __this->mButtons;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIButtonBase **)((int)pvVar1 + buttonId * 4 + 0x10);
    if (__this_00 != (UIButtonBase *)0x0) {
      in_stack_ffffffd0 = 0;
      UIButtonBase::AddObject(__this_00,state,ui,frame,module,(void *)0x0);
      pvVar1 = __this->mButtons;
      in_stack_ffffffcc = module;
      if (pvVar1 != (void *)0x0) {
        pvVar2 = pvVar1;
        if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = __this->mButtons;
          in_stack_ffffffcc = module;
          if (pvVar2 == (void *)0x0) goto LAB_0027b256;
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        state_00 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
        if (state_00 != 0) {
          value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,state_00,(void *)0x0);
          __this_01 = *(UITextButton **)((int)pvVar1 + buttonId * 4 + 0x10);
          if (__this_01 != (UITextButton *)0x0) {
            UITextButton::set_Rect(__this_01,value,apvStack_2c[0]);
            return;
          }
        }
      }
    }
  }
LAB_0027b256:
  uVar3 = func_0x00e899f0();
  __this_02 = *(UIDialogButton **)((int)uVar3 + 0x40);
  if (__this_02 != (UIDialogButton *)0x0) {
    AddButton(__this_02,(int)((ulonglong)uVar3 >> 0x20),ui_00,normalFrame,(int)in_stack_ffffffcc,
              in_stack_ffffffd0,(int)apvStack_2c[0],in_stack_ffffffc0);
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x277288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,void *method)

{
  UIButtonBase *pUVar1;
  UITextButton *__this_00;
  UIDialogButton *__this_01;
  int state;
  UnitUI *ui_00;
  int normalFrame_00;
  void *pvVar2;
  void *pvVar3;
  UnityEngine_Rect value;
  undefined8 uVar4;
  void *in_stack_ffffffb4;
  int in_stack_ffffffc8;
  int in_stack_ffffffcc;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pUVar1 != (UIButtonBase *)0x0) {
      in_stack_ffffffcc = 0;
      UIButtonBase::AddObject(pUVar1,0,ui,normalFrame,normalModule,(void *)0x0);
      pvVar2 = __this->mButtons;
      in_stack_ffffffc8 = normalModule;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          in_stack_ffffffc8 = normalModule;
        }
        pUVar1 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
        if (pUVar1 != (UIButtonBase *)0x0) {
          in_stack_ffffffcc = 0;
          UIButtonBase::AddObject(pUVar1,1,ui,pressedFrame,pressedModule,(void *)0x0);
          pvVar2 = __this->mButtons;
          in_stack_ffffffc8 = pressedModule;
          if (pvVar2 != (void *)0x0) {
            pvVar3 = pvVar2;
            if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar3 = __this->mButtons;
              in_stack_ffffffc8 = pressedModule;
              if (pvVar3 == (void *)0x0) goto LAB_0027b366;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            state = *(int *)((int)pvVar3 + buttonId * 4 + 0x10);
            if (state != 0) {
              value = UIButtonBase::GetObjectRect((UIButtonBase *)&pvStack_30,state,(void *)0x0);
              __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
              if (__this_00 != (UITextButton *)0x0) {
                UITextButton::set_Rect(__this_00,value,pvStack_30);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0027b366:
  uVar4 = func_0x00e899f0();
  __this_01 = *(UIDialogButton **)((int)uVar4 + 0x40);
  if (__this_01 != (UIDialogButton *)0x0) {
    AddButton(__this_01,(int)((ulonglong)uVar4 >> 0x20),ui_00,normalFrame_00,in_stack_ffffffc8,
              in_stack_ffffffcc,(int)pvStack_30,(int)pvStack_2c,(int)pvStack_28,in_stack_ffffffb4);
  }
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x2773a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,int disableFrame,int disableModule,void *method)

{
  UIButtonBase *pUVar1;
  UITextButton *__this_00;
  int iVar2;
  int buttonId_00;
  void *method_00;
  void *pvVar3;
  void *pvVar4;
  float extraout_s0;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar3 = __this->mButtons;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
    if (pUVar1 != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject(pUVar1,0,ui,normalFrame,normalModule,(void *)0x0);
      pvVar3 = __this->mButtons;
      if (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
        if (pUVar1 != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject(pUVar1,1,ui,pressedFrame,pressedModule,(void *)0x0);
          pvVar3 = __this->mButtons;
          if (pvVar3 != (void *)0x0) {
            if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
            if (pUVar1 != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject(pUVar1,2,ui,disableFrame,disableModule,(void *)0x0);
              pvVar3 = __this->mButtons;
              if (pvVar3 != (void *)0x0) {
                pvVar4 = pvVar3;
                if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar4 = __this->mButtons;
                  if (pvVar4 == (void *)0x0) goto LAB_0027b4b4;
                }
                if (*(uint *)((int)pvVar4 + 0xc) <= (uint)buttonId) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar2 = *(int *)((int)pvVar4 + buttonId * 4 + 0x10);
                if (iVar2 != 0) {
                  UVar5 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_30,iVar2,(void *)0x0)
                  ;
                  __this_00 = *(UITextButton **)((int)pvVar3 + buttonId * 4 + 0x10);
                  if (__this_00 != (UITextButton *)0x0) {
                    UITextButton::set_Rect(__this_00,UVar5,apvStack_30[0]);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0027b4b4:
  iVar2 = func_0x00e899f0();
  UVar5.m_YMin = (float)extraout_var._0_4_;
  UVar5.m_Width = (float)extraout_var._4_4_;
  UVar5.m_Height = (float)extraout_var._8_4_;
  UVar5.m_XMin = extraout_s0;
  if (*(UIDialogButton **)(iVar2 + 0x40) != (UIDialogButton *)0x0) {
    SetButtonPosition(*(UIDialogButton **)(iVar2 + 0x40),buttonId_00,UVar5,method_00);
  }
  return;
}



// void UIDialogButton__SetButtonPosition (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButtonPosition
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect value;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  undefined4 uVar7;
  int iVar8;
  System_String *pSVar9;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  undefined1 (*method_00) [16];
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  UITextButton *__this_13;
  int iVar14;
  undefined4 extraout_r1;
  float fVar15;
  uint extraout_r1_00;
  int buttonId_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  System_String *font;
  System_String *text;
  uint uVar16;
  void *pvVar17;
  int iVar18;
  FrFont *__this_14;
  uint uVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  float extraout_s0;
  float fVar23;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float fVar24;
  float extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float fVar25;
  float extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float extraout_s3_21;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  int iStackY_124;
  int iStackY_110;
  int iStackY_100;
  int iStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  undefined8 uStackY_e8;
  undefined8 uStackY_e0;
  float fStackY_d8;
  float fStackY_d4;
  float fStackY_d0;
  float fStackY_cc;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  undefined8 uStackY_b8;
  undefined8 uStackY_b0;
  undefined8 uStackY_a8;
  undefined8 uStackY_a0;
  undefined8 uStackY_98;
  undefined8 uStackY_90;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  
  fVar23 = pos.m_XMin;
  fVar15 = pos.m_YMin;
  fVar24 = pos.m_Width;
  fVar25 = pos.m_Height;
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar17 = __this->mButtons;
  if (pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar23 = extraout_s0_04;
      fVar15 = extraout_s1_22;
      fVar24 = extraout_s2_07;
      fVar25 = extraout_s3_18;
    }
    __this_13 = *(UITextButton **)((int)pvVar17 + buttonId * 4 + 0x10);
    if (__this_13 != (UITextButton *)0x0) {
      value.m_YMin = fVar15;
      value.m_XMin = fVar23;
      value.m_Width = fVar24;
      value.m_Height = fVar25;
      UITextButton::set_Rect(__this_13,value,method);
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  iVar14 = *(int *)(iVar14 + 0x40);
  if (iVar14 == 0) {
    return;
  }
  if (*(int *)(iVar14 + 0x40) <= (int)extraout_r1_00) {
    return;
  }
  iVar14 = *(int *)(iVar14 + 0x3c);
  if (iVar14 == 0) {
LAB_0027b574:
    iVar14 = func_0x00e899f0();
    if (*(UIDialogButton **)(iVar14 + 0x40) != (UIDialogButton *)0x0) {
      color.g = (float)extraout_s1_25;
      color.r = (float)extraout_s0_05;
      color.b = (float)extraout_s2_08;
      color.a = extraout_s3_21;
      SetText(*(UIDialogButton **)(iVar14 + 0x40),buttonId_00,font,text,color,pvVar17);
    }
    return;
  }
  uVar7 = extraout_s1_23;
  uVar12 = extraout_s3_19;
  if (*(uint *)(iVar14 + 0xc) <= extraout_r1_00) {
    func_0x00e89b48();
    func_0x00e89944();
    uVar7 = extraout_s1_24;
    uVar12 = extraout_s3_20;
  }
  iVar14 = *(int *)(iVar14 + extraout_r1_00 * 4 + 0x10);
  if (iVar14 == 0) goto LAB_0027b574;
  iVar14 = *(int *)(iVar14 + 0x4c);
  uVar26 = extraout_r2;
  if (iVar14 == 0) {
    iVar14 = func_0x00e899f0(0,extraout_r2,0);
    uVar26 = extraout_r1;
    uVar7 = extraout_s1;
    uVar12 = extraout_s3;
  }
  *(undefined4 *)(iVar14 + 0x38) = uVar26;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,uVar26,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    uVar7 = extraout_s1_00;
    uVar12 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStackY_98 = 0;
  uStackY_90 = 0;
  uStackY_b8 = 0;
  uStackY_b0 = 0;
  uStackY_a8 = 0;
  uStackY_a0 = 0;
  uStackY_c8 = 0;
  uStackY_c0 = 0;
  *(undefined4 *)(iVar14 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar26 = *(undefined4 *)(iVar14 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar7 = extraout_s1_01;
    uVar12 = extraout_s3_01;
  }
  uVar28 = FloatVectorMult(CONCAT44(uVar12,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x68)),2,0x20);
  uVar28 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar26),uVar28,2,0x20);
  *(int *)(iVar14 + 0x40) = (int)uVar28;
  bVar22 = *(int *)(iVar14 + 0x3c) == 0;
  pSVar9 = (System_String *)0x0;
  if (!bVar22) {
    pSVar9 = *(System_String **)(iVar14 + 0x38);
  }
  if (bVar22 || pSVar9 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar9 = *(System_String **)(iVar14 + 0x38);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar17 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar17 != (void *)0x0) {
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar17 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar17 = System.String::Split(pSVar9,pvVar17,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_02;
      uVar12 = extraout_s3_02;
      if (*(char *)(iVar14 + 0x58) == '\0') {
        if (pvVar17 == (void *)0x0) goto LAB_000f1012;
        for (uVar16 = 0; (int)uVar16 < (int)*(uint *)((int)pvVar17 + 0xc); uVar16 = uVar16 + 1) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar17 + uVar16 * 4 + 0x10);
          func_0x00e97d5c(&uStackY_88,0x1e,__this_09);
          (*(code *)*puStackY_84)(uStackY_88,uVar7);
          uVar7 = extraout_s1_06;
          uVar12 = extraout_s3_05;
        }
      }
      else {
        if (pvVar17 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar16 = 0; (int)uVar16 < *(int *)((int)pvVar17 + 0xc); uVar16 = uVar16 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar9 = *(System_String **)((int)pvVar17 + uVar16 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
          fVar23 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar23 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar19 = 0;
          uVar28 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar19 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            __this_14 = *(FrFont **)(iVar14 + 0x3c);
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
              func_0x00e89b48();
              fVar23 = (float)func_0x00e89944();
            }
            if (__this_14 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_14,*(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10),fVar23,
                       *(void **)(iVar14 + 0x44));
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar14 + 0x68)),2,0x20)
            ;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar14 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar28 = FloatVectorAdd(uVar28,uVar27,2);
            if ((float)uVar28 <= (float)uVar29) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
              pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar22 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar22) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStackY_88,0x1e,__this_10);
                (*(code *)*puStackY_84)(uStackY_88,pSVar9);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar10 + uVar19 * 4 + 0x10);
              uVar28 = uVar27;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar14 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar14 + 0x3c),*(System_String **)puVar5,method_01);
            fVar23 = *(float *)(iVar14 + 0x68);
            uVar29 = FloatVectorAdd(uVar28,unaff_d9,2);
            uVar19 = uVar19 + 1;
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar23),2,0x20);
            uVar28 = FloatVectorAdd(uVar29,uVar28,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar22 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar22) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_88,0x1e,__this_10);
            (*(code *)*puStackY_84)(uStackY_88,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStackY_88,0x17,__this_10);
            iVar11 = (*(code *)*puStackY_84)(uStackY_88);
            if (iVar11 <= iVar8) break;
            func_0x00e97d5c(&uStackY_88,0x15,__this_10);
            uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_88,0x1e,__this_09);
            (*(code *)*puStackY_84)(uStackY_88,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar14 + 0x3c) != 0) {
        uVar28 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar28,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x40)),2);
          func_0x00e97d5c(&uStackY_88,0x17,__this_09);
          uVar7 = (*(code *)*puStackY_84)(uStackY_88);
          uVar28 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
          *(int *)(iVar14 + 0x5c) = (int)uVar28;
          iVar8 = *(int *)(iVar14 + 0x3c);
          if (iVar8 != 0) {
            uVar7 = ___divsi3((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),
                              *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar14 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStackY_88,0x17,__this_09);
              iVar11 = (*(code *)*puStackY_84)(uStackY_88);
              if (iVar11 <= iVar8) break;
              iVar11 = iVar8 + 1;
              uVar28 = 0;
              uVar27 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStackY_100 = 0;
              uVar27 = FloatVectorMult(uVar29,uVar27,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar13 <= iStackY_100) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStackY_100,(void *)0x0);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar14 + 0x3c),c,method_02);
                iVar13 = *(int *)(iVar14 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar14 + 0x68));
                if (iVar13 == 0) goto LAB_000f1012;
                iVar18 = *(int *)(iVar13 + 0x14);
                iVar20 = *(int *)(iVar13 + 0x18);
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar36 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStackY_fc);
                iVar20 = iVar20 * iVar13;
                iVar18 = iVar18 * iStackY_fc;
                unaff_d10 = CONCAT44(iVar20,iVar20);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar23 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar20 = *(int *)(*(int *)(iVar14 + 0x3c) + 0x14);
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_09;
                uVar26 = extraout_s2_00;
                fVar15 = extraout_s3_07;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar23 = extraout_s0_01;
                  uVar12 = extraout_s1_10;
                  uVar26 = extraout_s2_01;
                  fVar15 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                    *(undefined4 *)(iVar14 + 0x68));
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar23;
                __this_05.m_Width = (float)uVar26;
                __this_05.m_Height = fVar15;
                fVar23 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar23;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar20 = iVar20 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStackY_cc = 0.0;
                uVar33 = FloatVectorMult(uVar27,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStackY_d0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar36 = FloatVectorAdd(uVar36,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar36 = FPToFixed(uVar36,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar36 = FixedToFP(uVar36,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStackY_d0);
                (__this_11->m_Position).x = fStackY_d0;
                (__this_11->m_Position).y = fStackY_cc;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar13 + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                fStackY_d4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStackY_d8 = 0.0;
                uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar36,CONCAT44(extraout_s3_11,
                                                        *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar14 + 0x68)),
                                         uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStackY_d8);
                (__this_11->m_Size).x = fStackY_d8;
                (__this_11->m_Size).y = fStackY_d4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)(iVar13 + 8);
                uVar30 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                uStackY_e8 = 0;
                uStackY_e0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,*(float *)(iVar13 + 0x18)),0,0,0,0x20);
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           *(float *)(iVar13 + 0x18),height,&uStackY_e8);
                (__this_11->m_TextureRect).m_XMin = (float)uStackY_e8;
                (__this_11->m_TextureRect).m_YMin = uStackY_e8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStackY_e0;
                (__this_11->m_TextureRect).m_Height = uStackY_e0._4_4_;
                __this_11->m_UpdateUV = true;
                uVar36 = *(undefined8 *)(iVar14 + 0x50);
                fVar23 = *(float *)(iVar14 + 0x48);
                fVar15 = *(float *)(iVar14 + 0x4c);
                (__this_11->m_Color).b = (float)(int)uVar36;
                (__this_11->m_Color).a = (float)(int)((ulonglong)uVar36 >> 0x20);
                (__this_11->m_Color).r = fVar23;
                (__this_11->m_Color).g = fVar15;
                if (*(char *)(iVar14 + 0x22) != '\0') {
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,*(void **)(iVar14 + 0x24));
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStackY_88,0x1e,__this_08);
                (*(code *)*puStackY_84)(uStackY_88,__this_11);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_07,
                                                        *(undefined4 *)(iVar14 + 0x44)),2);
                iStackY_100 = iStackY_100 + 1;
                uVar28 = FloatVectorAdd(uVar28,uVar36,2);
              }
              iVar8 = iVar11;
            }
            iVar8 = *(int *)(iVar14 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStackY_124 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing_00,
                           *(void **)(iVar14 + 0x44));
                uStackY_98 = *(undefined8 *)*method_00;
                uStackY_90 = *(undefined8 *)(iVar14 + 0x18);
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar23 = UnityEngine.Rect::get_width(__this_00,&uStackY_98);
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar28,2,0x20);
                if (*(int *)(iVar14 + 100) == 3) {
                  uStackY_a8 = SUB168(*method_00,0);
                  uStackY_a0 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar23;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStackY_a8);
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_19;
                  fVar23 = extraout_s3_16;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_20;
                    fVar23 = extraout_s3_17;
                  }
                  uVar29 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar23,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStackY_b8 = *(undefined8 *)*method_00;
                  uStackY_b0 = *(undefined8 *)(iVar14 + 0x18);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar23;
                  UnityEngine.Rect::get_height(__this_02,&uStackY_b8);
                  uVar27 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar29 = FloatVectorAdd(uVar27,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar29 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  iVar20 = iStackY_124 + iVar11;
                  uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar27 = FloatVectorAdd(uVar28,CONCAT44(uVar26,uVar26),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar29,2,0x20);
                  uStackY_ec = 0;
                  uStackY_f0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar27,(float)((ulonglong)uVar27 >> 0x20),&uStackY_f0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_f0;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_ec;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_124 = iStackY_124 + iVar11;
              }
            }
            else if (iVar8 == 2) {
              iStackY_110 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_88,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_88,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing,
                           *(void **)(iVar14 + 0x44));
                uStackY_c8 = *(undefined8 *)*method_00;
                uStackY_c0 = *(undefined8 *)(iVar14 + 0x18);
                uVar28 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStackY_c8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar28 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar28,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  iVar20 = iStackY_110 + iVar11;
                  uVar7 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_84)(uStackY_88,iVar20);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar28,CONCAT44(uVar26,uVar26),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStackY_f4 = 0;
                  uStackY_f8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStackY_f8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_f8;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_f4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_110 = iStackY_110 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStackY_88,0x17,__this_08);
              uVar7 = (*(code *)*puStackY_84)(uStackY_88);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              uVar7 = func_0x00e860a0(uVar12,uVar7);
              *(undefined4 *)(iVar14 + 0x34) = uVar7;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStackY_88,0x17,__this_08);
                iVar11 = (*(code *)*puStackY_84)(uStackY_88);
                uVar16 = iVar8 - 4;
                if (iVar11 <= (int)uVar16) {
                  return;
                }
                piVar21 = *(int **)(iVar14 + 0x34);
                uVar28 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar28;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar28 >> 0x20));
                if (piVar21 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar21[3] <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar21[iVar8] = (int)__this_12;
                iVar11 = *(int *)(iVar14 + 0x34);
                if (iVar11 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar11 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar11 + iVar8 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStackY_88,0x15,__this_08);
                uVar7 = (*(code *)*puStackY_84)(uStackY_88,uVar16);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStackY_88,0x1e,iVar11);
                (*(code *)*puStackY_84)(uStackY_88,uVar7);
                iVar8 = iVar8 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x27753c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText(UIDialogButton *__this,int buttonId,System_String *text,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  undefined4 uVar7;
  int iVar8;
  System_String *pSVar9;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  undefined1 (*method_00) [16];
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  int iVar14;
  System_String *extraout_r1;
  float fVar15;
  int buttonId_00;
  void *method_01;
  void *method_02;
  System_String *font;
  System_String *text_00;
  uint uVar16;
  undefined4 uVar17;
  void *unaff_r4;
  void *pvVar18;
  int iVar19;
  FrFont *__this_13;
  uint uVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  float extraout_s0;
  float fVar24;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 in_s1;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 in_s3;
  undefined4 extraout_s3_18;
  float extraout_s3_19;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar25;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iStackY_104;
  int iStackY_f0;
  int iStackY_e0;
  int iStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  float fStackY_b8;
  float fStackY_b4;
  float fStackY_b0;
  float fStackY_ac;
  undefined8 uStackY_a8;
  undefined8 uStackY_a0;
  undefined8 uStackY_98;
  undefined8 uStackY_90;
  undefined8 uStackY_88;
  undefined8 uStackY_80;
  undefined8 uStackY_78;
  undefined8 uStackY_70;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar18 = __this->mButtons;
  if (pvVar18 == (void *)0x0) {
LAB_0027b574:
    iVar14 = func_0x00e899f0();
    if (*(UIDialogButton **)(iVar14 + 0x40) != (UIDialogButton *)0x0) {
      color.g = (float)extraout_s1_23;
      color.r = (float)extraout_s0_04;
      color.b = (float)extraout_s2_07;
      color.a = extraout_s3_19;
      SetText(*(UIDialogButton **)(iVar14 + 0x40),buttonId_00,font,text_00,color,unaff_r4);
    }
    return;
  }
  if (*(uint *)((int)pvVar18 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s1 = extraout_s1_22;
    in_s3 = extraout_s3_18;
  }
  iVar14 = *(int *)((int)pvVar18 + buttonId * 4 + 0x10);
  if (iVar14 == 0) goto LAB_0027b574;
  iVar14 = *(int *)(iVar14 + 0x4c);
  if (iVar14 == 0) {
    iVar14 = func_0x00e899f0(0,text,0);
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  *(System_String **)(iVar14 + 0x38) = text;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,text,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStackY_78 = 0;
  uStackY_70 = 0;
  uStackY_98 = 0;
  uStackY_90 = 0;
  uStackY_88 = 0;
  uStackY_80 = 0;
  uStackY_a8 = 0;
  uStackY_a0 = 0;
  *(undefined4 *)(iVar14 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar7 = *(undefined4 *)(iVar14 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar26 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,*(undefined4 *)(iVar14 + 0x68)),2,0x20);
  uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),uVar26,2,0x20);
  *(int *)(iVar14 + 0x40) = (int)uVar26;
  bVar23 = *(int *)(iVar14 + 0x3c) == 0;
  pSVar9 = (System_String *)0x0;
  if (!bVar23) {
    pSVar9 = *(System_String **)(iVar14 + 0x38);
  }
  if (bVar23 || pSVar9 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar9 = *(System_String **)(iVar14 + 0x38);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar18 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar18 != (void *)0x0) {
    if (*(int *)((int)pvVar18 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar18 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar18 = System.String::Split(pSVar9,pvVar18,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_02;
      uVar12 = extraout_s3_02;
      if (*(char *)(iVar14 + 0x58) == '\0') {
        if (pvVar18 == (void *)0x0) goto LAB_000f1012;
        for (uVar16 = 0; (int)uVar16 < (int)*(uint *)((int)pvVar18 + 0xc); uVar16 = uVar16 + 1) {
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar18 + uVar16 * 4 + 0x10);
          func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
          (*(code *)*puStackY_64)(uStackY_68,uVar7);
          uVar7 = extraout_s1_06;
          uVar12 = extraout_s3_05;
        }
      }
      else {
        if (pvVar18 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar16 = 0; (int)uVar16 < *(int *)((int)pvVar18 + 0xc); uVar16 = uVar16 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar9 = *(System_String **)((int)pvVar18 + uVar16 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
          fVar24 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar20 = 0;
          uVar26 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar20 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            __this_13 = *(FrFont **)(iVar14 + 0x3c);
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar20) {
              func_0x00e89b48();
              fVar24 = (float)func_0x00e89944();
            }
            if (__this_13 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_13,*(System_String **)((int)pvVar10 + uVar20 * 4 + 0x10),fVar24,
                       *(void **)(iVar14 + 0x44));
            uVar25 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar14 + 0x68)),2,0x20)
            ;
            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar14 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar26 = FloatVectorAdd(uVar26,uVar25,2);
            if ((float)uVar26 <= (float)uVar27) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar20) {
                func_0x00e89b48((float)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar10 + uVar20 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
              pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar23 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar23) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
                (*(code *)*puStackY_64)(uStackY_68,pSVar9);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar10 + uVar20 * 4 + 0x10);
              uVar26 = uVar25;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar14 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar14 + 0x3c),*(System_String **)puVar5,method_01);
            fVar24 = *(float *)(iVar14 + 0x68);
            uVar27 = FloatVectorAdd(uVar26,unaff_d9,2);
            uVar20 = uVar20 + 1;
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar24),2,0x20);
            uVar26 = FloatVectorAdd(uVar27,uVar26,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar23 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar23) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
            (*(code *)*puStackY_64)(uStackY_68,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStackY_68,0x17,__this_10);
            iVar11 = (*(code *)*puStackY_64)(uStackY_68);
            if (iVar11 <= iVar8) break;
            func_0x00e97d5c(&uStackY_68,0x15,__this_10);
            uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
            (*(code *)*puStackY_64)(uStackY_68,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar14 + 0x3c) != 0) {
        uVar26 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar27 = FloatVectorAdd(uVar26,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x40)),2);
          func_0x00e97d5c(&uStackY_68,0x17,__this_09);
          uVar7 = (*(code *)*puStackY_64)(uStackY_68);
          uVar26 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar26 = FloatVectorMult(uVar27,uVar26,2,0x20);
          *(int *)(iVar14 + 0x5c) = (int)uVar26;
          iVar8 = *(int *)(iVar14 + 0x3c);
          if (iVar8 != 0) {
            uVar7 = ___divsi3((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                              *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar14 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_09);
              iVar11 = (*(code *)*puStackY_64)(uStackY_68);
              if (iVar11 <= iVar8) break;
              iVar11 = iVar8 + 1;
              uVar26 = 0;
              uVar25 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStackY_e0 = 0;
              uVar25 = FloatVectorMult(uVar27,uVar25,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar13 <= iStackY_e0) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStackY_e0,(void *)0x0);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar14 + 0x3c),c,method_02);
                iVar13 = *(int *)(iVar14 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar14 + 0x68));
                if (iVar13 == 0) goto LAB_000f1012;
                iVar19 = *(int *)(iVar13 + 0x14);
                iVar21 = *(int *)(iVar13 + 0x18);
                uVar34 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar34;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar34 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStackY_dc);
                iVar21 = iVar21 * iVar13;
                iVar19 = iVar19 * iStackY_dc;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar24 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = *(int *)(*(int *)(iVar14 + 0x3c) + 0x14);
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_09;
                uVar17 = extraout_s2_00;
                fVar15 = extraout_s3_07;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar24 = extraout_s0_01;
                  uVar12 = extraout_s1_10;
                  uVar17 = extraout_s2_01;
                  fVar15 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                    *(undefined4 *)(iVar14 + 0x68));
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar24;
                __this_05.m_Width = (float)uVar17;
                __this_05.m_Height = fVar15;
                fVar24 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar24;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = iVar21 / 2;
                uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar33 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar34 = FloatVectorAdd(uVar26,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar29 = FloatVectorMult(unaff_d12,uVar29,2,0x20);
                fStackY_ac = 0.0;
                uVar31 = FloatVectorMult(uVar25,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStackY_b0 = 0.0;
                uVar32 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                uVar30 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                uVar29 = FloatVectorMult(uVar31,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar31 = FloatVectorMult(uVar32,uVar33,2,0x20);
                uVar34 = FloatVectorAdd(uVar34,uVar30,2);
                uVar28 = FloatVectorSub(uVar28,uVar29,2,0x20);
                uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                uVar29 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
                uVar34 = FixedToFP(uVar34,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar28,uVar29,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&fStackY_b0);
                (__this_11->m_Position).x = fStackY_b0;
                (__this_11->m_Position).y = fStackY_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                uVar28 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar13 + 0x18)),0,0,0,
                                   0x20);
                uVar34 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                fStackY_b4 = 0.0;
                uVar28 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar28,2
                                         ,0x20);
                fStackY_b8 = 0.0;
                uVar34 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar34,CONCAT44(extraout_s3_11,
                                                        *(undefined4 *)(iVar14 + 0x68)),2,0x20);
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar14 + 0x68)),
                                         uVar28,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&fStackY_b8);
                (__this_11->m_Size).x = fStackY_b8;
                (__this_11->m_Size).y = fStackY_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar14 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)(iVar13 + 8);
                uVar28 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar29 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                uStackY_c8 = 0;
                uStackY_c0 = 0;
                uVar34 = FixedToFP(CONCAT44(height,*(float *)(iVar13 + 0x18)),0,0,0,0x20);
                __this_07.m_Width = (float)(int)uVar28;
                __this_07.m_XMin = (float)(int)uVar34;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar28 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                           *(float *)(iVar13 + 0x18),height,&uStackY_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStackY_c8;
                (__this_11->m_TextureRect).m_YMin = uStackY_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStackY_c0;
                (__this_11->m_TextureRect).m_Height = uStackY_c0._4_4_;
                __this_11->m_UpdateUV = true;
                uVar34 = *(undefined8 *)(iVar14 + 0x50);
                fVar24 = *(float *)(iVar14 + 0x48);
                fVar15 = *(float *)(iVar14 + 0x4c);
                (__this_11->m_Color).b = (float)(int)uVar34;
                (__this_11->m_Color).a = (float)(int)((ulonglong)uVar34 >> 0x20);
                (__this_11->m_Color).r = fVar24;
                (__this_11->m_Color).g = fVar15;
                if (*(char *)(iVar14 + 0x22) != '\0') {
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,*(void **)(iVar14 + 0x24));
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar34 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStackY_68,0x1e,__this_08);
                (*(code *)*puStackY_64)(uStackY_68,__this_11);
                uVar34 = FloatVectorAdd(uVar34,CONCAT44(extraout_s1_07,
                                                        *(undefined4 *)(iVar14 + 0x44)),2);
                iStackY_e0 = iStackY_e0 + 1;
                uVar26 = FloatVectorAdd(uVar26,uVar34,2);
              }
              iVar8 = iVar11;
            }
            iVar8 = *(int *)(iVar14 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStackY_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing_00,
                           *(void **)(iVar14 + 0x44));
                uStackY_78 = *(undefined8 *)*method_00;
                uStackY_70 = *(undefined8 *)(iVar14 + 0x18);
                uVar26 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar24 = UnityEngine.Rect::get_width(__this_00,&uStackY_78);
                uVar26 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar26,2,0x20);
                if (*(int *)(iVar14 + 100) == 3) {
                  uStackY_88 = SUB168(*method_00,0);
                  uStackY_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar24;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStackY_88);
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(*(int *)(iVar14 + 0x3c) + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_19;
                  fVar24 = extraout_s3_16;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_20;
                    fVar24 = extraout_s3_17;
                  }
                  uVar27 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(fVar24,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStackY_98 = *(undefined8 *)*method_00;
                  uStackY_90 = *(undefined8 *)(iVar14 + 0x18);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(uVar7,*(undefined4 *)(iVar14 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar24;
                  UnityEngine.Rect::get_height(__this_02,&uStackY_98);
                  uVar25 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar27,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar27 = FloatVectorAdd(uVar25,uVar27,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar27 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar26 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar21 = iStackY_104 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar17 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar25 = FloatVectorAdd(uVar26,CONCAT44(uVar17,uVar17),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar27,2,0x20);
                  uStackY_cc = 0;
                  uStackY_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar25,(float)((ulonglong)uVar25 >> 0x20),&uStackY_d0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d0;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_cc;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_104 = iStackY_104 + iVar11;
              }
            }
            else if (iVar8 == 2) {
              iStackY_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar14 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar14 + 0x3c),pSVar9,CharacterSpacing,
                           *(void **)(iVar14 + 0x44));
                uStackY_a8 = *(undefined8 *)*method_00;
                uStackY_a0 = *(undefined8 *)(iVar14 + 0x18);
                uVar26 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar14 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar14 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStackY_a8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar26 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar26,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar21 = iStackY_f0 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar17 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar21);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar26,CONCAT44(uVar17,uVar17),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStackY_d4 = 0;
                  uStackY_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStackY_d8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d8;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_d4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_f0 = iStackY_f0 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_08);
              uVar7 = (*(code *)*puStackY_64)(uStackY_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              uVar7 = func_0x00e860a0(uVar12,uVar7);
              *(undefined4 *)(iVar14 + 0x34) = uVar7;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStackY_68,0x17,__this_08);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                uVar16 = iVar8 - 4;
                if (iVar11 <= (int)uVar16) {
                  return;
                }
                piVar22 = *(int **)(iVar14 + 0x34);
                uVar26 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar26;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar26 >> 0x20));
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar22[3] <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar22[iVar8] = (int)__this_12;
                iVar11 = *(int *)(iVar14 + 0x34);
                if (iVar11 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar11 + 0xc) <= uVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar11 + iVar8 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,uVar16);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStackY_68,0x1e,iVar11);
                (*(code *)*puStackY_64)(uStackY_68,uVar7);
                iVar8 = iVar8 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x2775a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,void *method)

{
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  System_String *font_00;
  System_String *text_00;
  void *pvVar2;
  undefined4 unaff_r8;
  float fVar3;
  float extraout_s0;
  float fVar4;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float width;
  void *pvStack_28;
  
  fVar3 = color.r;
  fVar4 = color.g;
  uVar5 = color._8_8_;
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = CONCAT44(extraout_s3,extraout_s2);
      fVar3 = extraout_s0;
      fVar4 = extraout_s1;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      color_01.g = fVar4;
      color_01.r = fVar3;
      color_01.b = (float)(int)uVar5;
      color_01.a = (float)(int)((ulonglong)uVar5 >> 0x20);
      UITextButton::SetText(__this_00,font,text,color_01,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  color_00.a = (float)extraout_s3_00;
  color_00.b = (float)extraout_s2_00;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    color_00.g = (float)extraout_s1_00;
    color_00.r = (float)unaff_r8;
    SetText(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,font_00,text_00,color_00,width,pvStack_28
           );
  }
  return;
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  UnityEngine_Color normalColor;
  UnityEngine_Color color_00;
  UnityEngine_Color pressedColor;
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  void *method_00;
  void *pvVar2;
  float fVar3;
  undefined4 extraout_s0;
  float fVar4;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined8 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined4 in_stack_00000010;
  
  fVar3 = color.r;
  fVar4 = color.g;
  uVar5 = color._8_8_;
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
      uVar5 = CONCAT44(extraout_s3,extraout_s2);
      fVar4 = extraout_s1;
      width = extraout_s4;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      color_00.g = fVar4;
      color_00.r = (float)in_stack_00000010;
      color_00.b = (float)(int)uVar5;
      color_00.a = (float)(int)((ulonglong)uVar5 >> 0x20);
      UITextButton::SetText(__this_00,font,text,color_00,width,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0(fVar3,fVar4,(int)uVar5);
  pressedColor.b = (float)(int)extraout_d3;
  pressedColor.a = (float)(int)((ulonglong)extraout_d3 >> 0x20);
  pressedColor.g = (float)extraout_s5;
  normalColor.a = (float)extraout_s3_00;
  normalColor.b = (float)extraout_s2_00;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    normalColor.g = (float)extraout_s1_00;
    normalColor.r = (float)extraout_s0;
    pressedColor.r = extraout_s4_00;
    SetTextColor(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,normalColor,pressedColor,method_00);
  }
  return;
}



// void UIDialogButton__SetTextColor (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x2776d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextColor
               (UIDialogButton *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  UITextButton *__this_00;
  int iVar1;
  int buttonId_00;
  void *method_00;
  void *pvVar2;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  float extraout_s4;
  undefined1 extraout_var_01 [12];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      normalColor.r = (float)func_0x00e89944();
      pressedColor.g = (float)extraout_var_01._0_4_;
      pressedColor.b = (float)extraout_var_01._4_4_;
      pressedColor.a = (float)extraout_var_01._8_4_;
      pressedColor.r = extraout_s4;
      normalColor.g = (float)extraout_var._0_4_;
      normalColor.b = (float)extraout_var._4_4_;
      normalColor.a = (float)extraout_var._8_4_;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 != (UITextButton *)0x0) {
      UITextButton::SetTextColor(__this_00,normalColor,pressedColor,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  rect.m_YMin = (float)extraout_var_00._0_4_;
  rect.m_Width = (float)extraout_var_00._4_4_;
  rect.m_Height = (float)extraout_var_00._8_4_;
  rect.m_XMin = extraout_s0;
  if (*(UIDialogButton **)(iVar1 + 0x40) != (UIDialogButton *)0x0) {
    SetTextRect(*(UIDialogButton **)(iVar1 + 0x40),buttonId_00,rect,method_00);
  }
  return;
}



// void UIDialogButton__SetTextRect (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x277758

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextRect
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  ushort c;
  int iVar12;
  mgrFont *__this_00;
  FrFont *pFVar13;
  undefined4 uVar14;
  System_String *pSVar15;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar16;
  void *pvVar17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar18;
  undefined1 (*method_00) [16];
  int iVar19;
  undefined4 uVar20;
  undefined4 extraout_r0_01;
  UISpriteX *__this_04;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_05;
  UITextButton *__this_06;
  int iVar21;
  undefined4 extraout_r0_11;
  longlong *method_01;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UIDialog *__this_07;
  float fVar22;
  System_String *font;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  System_String *text;
  System_String *text_00;
  void *method_04;
  int alignment;
  uint uVar23;
  undefined4 uVar24;
  void *pvVar25;
  FrUIText *__this_08;
  void *pvVar26;
  float *pfVar27;
  float fVar28;
  FrUIText *__this_09;
  int iVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  bool bVar33;
  undefined4 extraout_s0;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar57 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar43 [16];
  float extraout_s0_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_19 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float CharacterSpacing;
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_21 [12];
  undefined1 auVar51 [16];
  float CharacterSpacing_00;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_26 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect UVar55;
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_34 [12];
  undefined1 auVar56 [16];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_36 [12];
  UnityEngine_Color color;
  float width;
  float width_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  float width_01;
  float height;
  float height_00;
  undefined1 auVar65 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  ulonglong uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  int iStackY_124;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  longlong *plStack_f0;
  FrUIText *pFStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  longlong alStack_b0 [2];
  longlong lStack_a0;
  undefined8 uStack_98;
  UnityEngine_Rect UStack_90;
  undefined1 auStack_3e [2];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar25 = __this->mButtons;
  if (pvVar25 != (void *)0x0) {
    if (*(uint *)((int)pvVar25 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      rect.m_XMin = (float)func_0x00e89944();
      rect.m_YMin = (float)extraout_var_27._0_4_;
      rect.m_Width = (float)extraout_var_27._4_4_;
      rect.m_Height = (float)extraout_var_27._8_4_;
    }
    __this_06 = *(UITextButton **)((int)pvVar25 + buttonId * 4 + 0x10);
    if (__this_06 != (UITextButton *)0x0) {
      UITextButton::SetTextRect(__this_06,rect,method);
      return;
    }
  }
  uVar75 = func_0x00e899f0();
  uVar23 = (uint)((ulonglong)uVar75 >> 0x20);
  iVar21 = *(int *)((int)uVar75 + 0x40);
  if (iVar21 == 0) {
    return;
  }
  if (*(int *)(iVar21 + 0x40) <= (int)uVar23) {
    return;
  }
  fVar28 = *(float *)(iVar21 + 0x3c);
  if (fVar28 == 0.0) {
LAB_0027b7ec:
    uVar75 = func_0x00e899f0();
    uVar30 = (uint)((ulonglong)uVar75 >> 0x20);
    iVar21 = *(int *)((int)uVar75 + 0x40);
    if (iVar21 == 0) {
      return;
    }
    if (*(int *)(iVar21 + 0x40) <= (int)uVar30) {
      return;
    }
    __this_09 = *(FrUIText **)(iVar21 + 0x3c);
    if (__this_09 != (FrUIText *)0x0) {
      if ((uint)__this_09->m_Id <= uVar30) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar22 = (&(__this_09->m_Rect).m_XMin)[uVar30];
      if (fVar22 != 0.0) {
        iVar21 = *(int *)((int)fVar22 + 0x4c);
        uVar75 = CONCAT44(extraout_r2_02,iVar21);
        if (iVar21 == 0) {
          uVar75 = func_0x00e899f0(0,extraout_r2_02,0);
        }
        *(int *)((int)uVar75 + 100) = (int)((ulonglong)uVar75 >> 0x20);
        return;
      }
    }
    uVar75 = func_0x00e899f0();
    pvVar16 = (void *)uVar75;
    UStack_90._0_8_ = in_q4._0_8_;
    UStack_90._8_8_ = in_q4._8_8_;
    uVar14 = 0;
    uVar30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar21 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    method_01 = &lStack_a0;
    lStack_a0 = (ulonglong)uVar30 << 0x20;
    uStack_98._4_4_ = iVar21;
    uStack_98._0_4_ = pvVar25;
    if (*(void **)((int)pvVar16 + 0x44) != (void *)0x0) {
      UVar55 = UIImage::get_Rect((UIImage *)alStack_b0,*(void **)((int)pvVar16 + 0x44));
      lStack_a0 = alStack_b0[0];
      uStack_98._0_4_ = (void *)(undefined4)alStack_b0[1];
      uStack_98._4_4_ = alStack_b0[1]._4_4_;
      __this_09 = *(FrUIText **)((int)pvVar16 + 0x50);
      UnityEngine.Rect::get_width(UVar55,method_01);
      if (__this_09 != (FrUIText *)0x0) {
        UVar55._8_8_ = extraout_var_30._4_8_;
        UVar55.m_YMin = (float)extraout_r0_11;
        UVar55.m_XMin = (float)extraout_r0_11;
        fStack_d0 = 0.0;
        uStack_e0 = CONCAT44(uVar23,extraout_r2_01);
        fStack_d8 = fVar28;
        FrUIText::Set(__this_09,(System_String *)((ulonglong)uVar75 >> 0x20),text,
                      (UnityEngine_Color)UVar55,width,method_04);
        if ((*(FrUIText **)((int)pvVar16 + 0x50) != (FrUIText *)0x0) &&
           (pFVar13 = FrUIText::get_Font(*(FrUIText **)((int)pvVar16 + 0x50),(void *)0x0),
           pFVar13 != (FrFont *)0x0)) {
          method_01 = (longlong *)FrFont::get_CellHeight(pFVar13,(void *)0x0);
          if (*(FrUIText **)((int)pvVar16 + 0x50) != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar16 + 0x50),3,(void *)0x0);
            __this_09 = (FrUIText *)&lStack_a0;
            __this_08 = *(FrUIText **)((int)pvVar16 + 0x50);
            __this_18.m_XMin = UnityEngine.Rect::get_x(UVar55,__this_09);
            __this_18.m_YMin = (float)extraout_var_31._0_4_;
            __this_18.m_Width = (float)extraout_var_31._4_4_;
            __this_18.m_Height = (float)extraout_var_31._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_y(__this_18,__this_09);
            __this_19.m_YMin = (float)extraout_var_32._0_4_;
            __this_19.m_Width = (float)extraout_var_32._4_4_;
            __this_19.m_Height = (float)extraout_var_32._8_4_;
            UnityEngine.Rect::get_height(__this_19,__this_09);
            __this_20.m_YMin = (float)extraout_var_33._0_4_;
            __this_20.m_Width = (float)extraout_var_33._4_4_;
            __this_20.m_Height = (float)extraout_var_33._8_4_;
            __this_20.m_XMin = -53.0;
            uVar73 = FixedToFP(CONCAT44(method_01,method_01),0,0,0,0x20);
            uVar75 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
            uVar75 = FloatVectorSub(uVar75,uVar73,2,0x20);
            FloatVectorAdd(uVar75,__this_20._0_8_,2);
            auVar56._0_4_ = UnityEngine.Rect::get_width(__this_20,__this_09);
            auVar56._4_12_ = extraout_var_34;
            uStack_c0 = CONCAT44(uVar30,uVar14);
            uStack_b8 = CONCAT44(iVar21,pvVar25);
            uStack_e0 = uVar73 & 0xffffffff;
            __this_21._0_8_ = auVar56._0_8_;
            __this_21._8_8_ = extraout_var_34._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_21,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_01
                       ,height_00,&uStack_c0);
            pvVar16 = (void *)0x0;
            if (__this_08 != (FrUIText *)0x0) {
              uStack_e0 = uStack_b8 >> 0x20;
              FrUIText::set_Rect(__this_08,__this_21,(void *)uStack_c0);
              return;
            }
          }
        }
      }
    }
    __this_07 = (UIDialog *)func_0x00e899f0();
    __this_22.m_YMin = (float)extraout_var_35._0_4_;
    __this_22.m_Width = (float)extraout_var_35._4_4_;
    __this_22.m_Height = (float)extraout_var_35._8_4_;
    __this_22.m_XMin = extraout_s0_01;
    text_00->klass = text_00;
    text_00->monitor = pvVar16;
    text_00->length = (int)__this_09;
    uStack_e8 = CONCAT44(0x27b975,auStack_3e + -0x12);
    pvStack_f4 = pvVar16;
    plStack_f0 = method_01;
    pFStack_ec = __this_09;
    color.r = UnityEngine.Rect::get_width(__this_22,&__this_07->m_textShowRect);
    color.g = (float)extraout_var_36._0_4_;
    color.b = (float)extraout_var_36._4_4_;
    color.a = (float)extraout_var_36._8_4_;
    UIDialog::SetText(__this_07,font,text_00,color,width_00,alignment,(void *)uStack_e0);
    return;
  }
  auVar57 = extraout_var_28;
  if (*(uint *)((int)fVar28 + 0xc) <= uVar23) {
    func_0x00e89b48();
    func_0x00e89944();
    auVar57 = extraout_var_29;
  }
  iVar21 = *(int *)((int)fVar28 + uVar23 * 4 + 0x10);
  if (iVar21 == 0) goto LAB_0027b7ec;
  iVar21 = *(int *)(iVar21 + 0x4c);
  uVar75 = CONCAT44(extraout_r2_01,iVar21);
  if (iVar21 == 0) {
    uVar75 = func_0x00e899f0(0,extraout_r2_01,0);
    auVar57 = extraout_var;
  }
  pSVar15 = (System_String *)((ulonglong)uVar75 >> 0x20);
  iVar21 = (int)uVar75;
  if (cRam0141cd40 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar12 = func_0x00e8e7f8(0x14e,pSVar15,0);
    *(int *)PTR_DAT_0127db44 = iVar12;
    cRam0141cd40 = '\x01';
    auVar57 = extraout_var_00;
  }
  auVar6._12_4_ = 0;
  auVar6._0_12_ = auVar57;
  auVar54 = auVar6 << 0x20;
  uVar73 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
     (uVar73 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
    uVar73 = func_0x00e97f1c();
    auVar54._12_4_ = 0;
    auVar54._0_12_ = extraout_var_01;
    auVar54 = auVar54 << 0x20;
  }
  __this_00 = mgrFont::Instance((void *)uVar73,(void *)(uVar73 >> 0x20));
  pvVar25 = extraout_r2;
  if (__this_00 == (mgrFont *)0x0) {
    __this_00 = (mgrFont *)func_0x00e899f0();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_02;
    auVar54 = auVar2 << 0x20;
    pvVar25 = extraout_r2_00;
  }
  pFVar13 = mgrFont::getFont(__this_00,pSVar15,pvVar25);
  auVar65 = in_q4._4_12_;
  auVar57 = auVar54._4_12_;
  *(FrFont **)(iVar21 + 0x3c) = pFVar13;
  if (cRam0141cd48 == '\0') {
    uVar14 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar14;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uVar14 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar14;
    uVar14 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x8c);
    auVar65 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar14;
    auVar57 = extraout_var_03;
  }
  puVar11 = PTR_DAT_0127d81c;
  uStack_98._0_4_ = (void *)0x0;
  uStack_98._4_4_ = 0;
  UStack_90.m_XMin = 0.0;
  UStack_90.m_YMin = 0.0;
  uStack_b8 = 0;
  alStack_b0[0] = 0;
  alStack_b0[1]._0_4_ = (void *)0x0;
  alStack_b0[1]._4_4_ = 0;
  lStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  *(undefined4 *)(iVar21 + 0x34) = 0;
  iVar12 = *(int *)puVar11;
  auVar58._0_4_ = *(undefined4 *)(iVar21 + 0x40);
  auVar58._4_12_ = auVar65;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar11;
    auVar57 = extraout_var_04;
  }
  auVar35._0_4_ = *(undefined4 *)(iVar21 + 0x68);
  auVar35._4_12_ = auVar57;
  auVar36._12_4_ = auVar57._8_4_;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_4_ = **(undefined4 **)(iVar12 + 0x50);
  uVar75 = FloatVectorMult(auVar36._8_8_,auVar36._0_8_,2,0x20);
  uVar75 = FloatVectorMult(auVar58._0_8_,uVar75,2,0x20);
  *(int *)(iVar21 + 0x40) = (int)uVar75;
  bVar33 = *(int *)(iVar21 + 0x3c) == 0;
  pSVar15 = (System_String *)0x0;
  if (!bVar33) {
    pSVar15 = *(System_String **)(iVar21 + 0x38);
  }
  if (bVar33 || pSVar15 == (System_String *)0x0) {
    return;
  }
  iVar12 = System.String::get_Length(pSVar15,(void *)0x0);
  puVar8 = PTR_DAT_0127c98c;
  if (iVar12 < 1) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar8);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  puVar9 = PTR_DAT_0127c63c;
  pSVar15 = *(System_String **)(iVar21 + 0x38);
  uVar14 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar14);
  pvVar25 = (void *)func_0x00e860a0(uVar14,1);
  if (pvVar25 != (void *)0x0) {
    auVar57 = extraout_var_05;
    if (*(int *)((int)pvVar25 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar57 = extraout_var_06;
    }
    auVar4._12_4_ = 0;
    auVar4._0_12_ = auVar57;
    auVar37 = auVar4 << 0x20;
    *(undefined2 *)((int)pvVar25 + 0x10) = 10;
    if (pSVar15 != (System_String *)0x0) {
      pvVar25 = System.String::Split(pSVar15,pvVar25,(void *)0x0);
      puVar10 = PTR_DAT_0127c930;
      puVar7 = PTR_DAT_0127c380;
      if (*(char *)(iVar21 + 0x58) == '\0') {
        if (pvVar25 == (void *)0x0) goto LAB_000f1012;
        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar25 + 0xc); uVar23 = uVar23 + 1) {
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar14 = *(undefined4 *)((int)pvVar25 + uVar23 * 4 + 0x10);
          func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_02);
          (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
          auVar37._12_4_ = 0;
          auVar37._0_12_ = extraout_var_13;
          auVar37 = auVar37 << 0x20;
        }
      }
      else {
        if (pvVar25 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar23 = 0; (int)uVar23 < *(int *)((int)pvVar25 + 0xc); uVar23 = uVar23 + 1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar8);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar23) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar14 = *(undefined4 *)puVar9;
          func_0x00e87108(uVar14);
          pvVar16 = (void *)func_0x00e860a0(uVar14,1);
          auVar38._4_12_ = extraout_var_07;
          auVar38._0_4_ = extraout_s0;
          if (pvVar16 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar16 + 0xc) == 0) {
            func_0x00e89b48();
            auVar38._0_4_ = func_0x00e89944();
            auVar38._4_12_ = extraout_var_08;
          }
          *(undefined2 *)((int)pvVar16 + 0x10) = 0x20;
          pSVar15 = *(System_String **)((int)pvVar25 + uVar23 * 4 + 0x10);
          if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
          pvVar17 = System.String::Split(pSVar15,pvVar16,(void *)0x0);
          pvVar16 = pvVar17;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            auVar38._0_4_ = func_0x00e97f1c();
            auVar38._4_12_ = extraout_var_09;
          }
          if (pvVar17 == (void *)0x0) goto LAB_000f1012;
          uVar30 = 0;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar58._8_8_;
          auVar58 = auVar3 << 0x40;
          pSVar15 = (System_String *)**(undefined4 **)(*(int *)puVar7 + 0x50);
          pvVar26 = pvVar17;
          while( true ) {
            fVar28 = auVar38._0_4_;
            puVar1 = (uint *)((int)pvVar26 + 0xc);
            if ((int)*puVar1 <= (int)uVar30) break;
            pFVar13 = *(FrFont **)(iVar21 + 0x3c);
            pvVar26 = pvVar16;
            if (*puVar1 <= uVar30) {
              func_0x00e89b48();
              fVar28 = (float)func_0x00e89944();
              pvVar26 = pvVar16;
            }
            if (pFVar13 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar13,*(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10),fVar28,
                       *(void **)(iVar21 + 0x44));
            auVar39._0_8_ = extraout_var_11._0_8_ << 0x20;
            auVar39._12_4_ = extraout_var_11._8_4_;
            auVar39._8_4_ = *(undefined4 *)(iVar21 + 0x68);
            auVar40._4_12_ = auVar39._4_12_;
            auVar40._0_4_ = *(undefined4 *)(iVar21 + 0x60);
            auVar60._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar39._8_8_,2,0x20);
            uVar75 = FloatVectorMult(auVar40._0_8_,unaff_d11,2,0x20);
            auVar60._0_8_ = FloatVectorAdd(auVar58._0_8_,auVar60._8_8_,2);
            if ((float)auVar60._0_8_ <= (float)uVar75) {
              if (*(uint *)((int)pvVar26 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar15 = System.String::Concat
                                  ((void *)0x0,pSVar15,
                                   *(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10),(void *)0x0
                                  );
              pvVar16 = pvVar26;
            }
            else {
              if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
              pSVar15 = System.String::Trim(pSVar15,(void *)0x0);
              iVar12 = *(int *)puVar7;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar7;
              }
              bVar33 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar12 + 0x50),
                                  pSVar15,(void *)0x0);
              if (bVar33) {
                if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_03);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,pSVar15);
              }
              pvVar16 = pvVar26;
              if (*(uint *)((int)pvVar26 + 0xc) <= uVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar60._0_8_ = auVar60._8_8_;
              pSVar15 = *(System_String **)((int)pvVar17 + uVar30 * 4 + 0x10);
            }
            if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar15 = System.String::Concat
                                ((void *)0x0,pSVar15,*(System_String **)puVar10,(void *)0x0);
            if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            auVar59._12_4_ = auVar60._12_4_;
            auVar59._0_8_ = auVar60._0_8_;
            auVar59._8_4_ = *(undefined4 *)(iVar21 + 0x44);
            FrFont::GetTextWidth(*(FrFont **)(iVar21 + 0x3c),*(System_String **)puVar10,method_02);
            auVar38._0_4_ = *(undefined4 *)(iVar21 + 0x68);
            auVar38._4_12_ = extraout_var_10;
            auVar58._8_8_ = auVar59._8_8_;
            uVar66 = FloatVectorAdd(auVar59._0_8_,auVar58._8_8_,2);
            uVar30 = uVar30 + 1;
            uVar75 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar38._0_8_,2,0x20);
            auVar58._0_8_ = FloatVectorAdd(uVar66,uVar75,2);
          }
          if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
          pSVar15 = System.String::Trim(pSVar15,(void *)0x0);
          iVar12 = *(int *)puVar7;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar7;
          }
          pfVar27 = &UStack_90.m_Width;
          bVar33 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar12 + 0x50),pSVar15,
                              (void *)0x0);
          if (bVar33) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar27,0x1e,__this_03);
            (**(code **)UStack_90.m_Height)(UStack_90.m_Width,pSVar15);
          }
          else if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar12 = 0;
          while( true ) {
            func_0x00e97d5c(pfVar27,0x17,__this_03);
            iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
            auVar5._12_4_ = 0;
            auVar5._0_12_ = extraout_var_12;
            auVar37 = auVar5 << 0x20;
            if (iVar18 <= iVar12) break;
            func_0x00e97d5c(pfVar27,0x15,__this_03);
            uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar27,0x1e,__this_02);
            (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
            iVar12 = iVar12 + 1;
          }
        }
      }
      if (*(int *)(iVar21 + 0x3c) != 0) {
        auVar41._12_4_ = auVar37._12_4_;
        auVar41._0_8_ = auVar37._0_8_;
        auVar41._8_4_ = *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18);
        uVar75 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = *(undefined4 *)(iVar21 + 0x40);
        if (__this_02 != (System_Collections_ArrayList *)0x0) {
          auVar61._8_8_ = auVar58._8_8_;
          auVar61._0_8_ = FloatVectorAdd(uVar75,auVar42._0_8_,2);
          auVar62 = auVar61;
          func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
          uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
          uVar75 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
          uVar75 = FloatVectorMult(auVar62._0_8_,uVar75,2,0x20);
          *(int *)(iVar21 + 0x5c) = (int)uVar75;
          iVar12 = *(int *)(iVar21 + 0x3c);
          if (iVar12 != 0) {
            uVar14 = ___divsi3(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x14));
            puVar9 = PTR_DAT_0127d8b4;
            puVar8 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar21 + 0x10);
            iVar12 = 0;
            while( true ) {
              iVar18 = iVar12;
              func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
              iVar19 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
              if (iVar19 <= iVar12) break;
              iVar19 = iVar12 + 1;
              uVar75 = 0;
              uVar66 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
              iStack_100 = 0;
              uVar66 = FloatVectorMult(auVar61._0_8_,uVar66,2,0x20);
              while( true ) {
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
                iVar12 = func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                if (iVar12 == 0) goto LAB_000f1012;
                pSVar15 = (System_String *)func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                iVar12 = System.String::get_Length(pSVar15,(void *)0x0);
                if (iVar12 <= iStack_100) break;
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar18);
                iVar12 = func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                if (iVar12 == 0) goto LAB_000f1012;
                pSVar15 = (System_String *)func_0x000e9ad4(uVar20,*(undefined4 *)puVar8);
                c = System.String::get_Chars(pSVar15,iStack_100,(void *)0x0);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar21 + 0x3c),c,method_03);
                iVar12 = *(int *)(iVar21 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar21 + 0x68));
                if (iVar12 == 0) goto LAB_000f1012;
                iVar29 = *(int *)(iVar12 + 0x14);
                iVar31 = *(int *)(iVar12 + 0x18);
                uVar74 = func_0x00e919f4(*(undefined4 *)puVar9);
                __this_04 = (UISpriteX *)uVar74;
                UISpriteX::_ctor(__this_04,(void *)((ulonglong)uVar74 >> 0x20));
                iVar12 = ___divmodsi4(c - 0x20,uVar14,&iStack_fc);
                __this_10.m_YMin = (float)extraout_var_15._0_4_;
                __this_10.m_Width = (float)extraout_var_15._4_4_;
                __this_10.m_Height = (float)extraout_var_15._8_4_;
                __this_10.m_XMin = extraout_s0_00;
                iVar31 = iVar31 * iVar12;
                iVar29 = iVar29 * iStack_fc;
                unaff_d10 = CONCAT44(iVar31,iVar31);
                auVar63._8_8_ = auVar62._8_8_;
                auVar63._4_4_ = iVar29;
                auVar63._0_4_ = iVar29;
                if (__this_04 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_04->m_bLoadMateMode = false;
                __this_04->m_bScaleWithInt = true;
                __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,method_00);
                __this_11.m_YMin = (float)extraout_var_16._0_4_;
                __this_11.m_Width = (float)extraout_var_16._4_4_;
                __this_11.m_Height = (float)extraout_var_16._8_4_;
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                iVar29 = *(int *)(*(int *)(iVar21 + 0x3c) + 0x14);
                iVar31 = *(int *)puVar11;
                iVar12 = iVar18;
                if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                  __this_11.m_XMin = (float)func_0x00e97f1c();
                  __this_11.m_YMin = (float)extraout_var_17._0_4_;
                  __this_11.m_Width = (float)extraout_var_17._4_4_;
                  __this_11.m_Height = (float)extraout_var_17._8_4_;
                  iVar31 = *(int *)puVar11;
                  iVar12 = iVar18;
                }
                auVar64._12_4_ = auVar63._12_4_;
                auVar64._0_8_ = auVar63._0_8_;
                auVar64._8_4_ = *(undefined4 *)(iVar21 + 0x68);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar31 + 0x50));
                __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,method_00);
                __this_12.m_YMin = (float)extraout_var_18._0_4_;
                __this_12.m_Width = (float)extraout_var_18._4_4_;
                __this_12.m_Height = (float)extraout_var_18._8_4_;
                UnityEngine.Rect::get_height(__this_12,method_00);
                if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                auVar44._0_4_ = *(undefined4 *)(iVar21 + 0x68);
                auVar44._4_12_ = extraout_var_19;
                iVar29 = iVar29 / 2;
                uVar68 = FixedToFP(CONCAT44(iVar29,iVar29),0,0,0,0x20);
                uVar72 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar74 = FloatVectorAdd(uVar75,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar45._12_4_ = extraout_var_19._8_4_;
                auVar45._0_8_ = auVar44._0_8_;
                auVar45._8_4_ = **(undefined4 **)(*(int *)puVar11 + 0x50);
                uVar67 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar68 = FloatVectorMult(unaff_d12,uVar68,2,0x20);
                fStack_cc = 0.0;
                uVar70 = FloatVectorMult(uVar66,auVar45._8_8_,2,0x20);
                fStack_d0 = 0.0;
                uVar71 = FloatVectorMult(auVar45._8_8_,auVar45._0_8_,2,0x20);
                uVar69 = FloatVectorMult(auVar64._8_8_,uVar68,2,0x20);
                uVar68 = FloatVectorMult(uVar70,auVar45._0_8_,2,0x20);
                uVar70 = FloatVectorMult(uVar71,uVar72,2,0x20);
                uVar74 = FloatVectorAdd(uVar74,uVar69,2);
                uVar67 = FloatVectorSub(uVar67,uVar68,2,0x20);
                uVar74 = FPToFixed(uVar74,0,0,3,0x20);
                uVar68 = FloatVectorMult(uVar70,0x3f0000003f000000,2,0x20);
                auVar46._8_8_ = FixedToFP(uVar74,0,0,0,0x20);
                auVar46._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar67,uVar68,2);
                UnityEngine.Vector2::_ctor
                          (auVar46._0_8_,(float)auVar46._8_8_,
                           (float)((ulonglong)auVar46._8_8_ >> 0x20),&fStack_d0);
                (__this_04->m_Position).x = fStack_d0;
                (__this_04->m_Position).y = fStack_cc;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar18 = *(int *)(iVar21 + 0x3c);
                if (iVar18 == 0) goto LAB_000f1012;
                auVar47._12_4_ = auVar46._12_4_;
                auVar47._0_8_ = auVar46._0_8_;
                auVar47._8_4_ = *(undefined4 *)(iVar18 + 0x18);
                auVar48._4_12_ = auVar47._4_12_;
                auVar48._0_4_ = *(undefined4 *)(iVar18 + 0x14);
                uVar67 = FixedToFP(auVar47._8_8_,0,0,0,0x20);
                auVar49._0_8_ = auVar48._0_8_;
                uVar74 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
                auVar49._8_4_ = *(undefined4 *)(iVar21 + 0x68);
                auVar49._12_4_ = auVar47._12_4_;
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = **(undefined4 **)(*(int *)puVar11 + 0x50);
                fStack_d4 = 0.0;
                uVar67 = FloatVectorMult(auVar50._0_8_,uVar67,2,0x20);
                fStack_d8 = 0.0;
                uVar74 = FloatVectorMult(uVar74,auVar50._0_8_,2,0x20);
                UVar34 = (UnityEngine_Vector2)FloatVectorMult(uVar74,auVar49._8_8_,2,0x20);
                uVar74 = FloatVectorMult(auVar49._8_8_,uVar67,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar34,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),&fStack_d8);
                (__this_04->m_Size).x = fStack_d8;
                (__this_04->m_Size).y = fStack_d4;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar18 = *(int *)(iVar21 + 0x3c);
                if (iVar18 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_04->m_Material = *(UnityEngine_Material **)(iVar18 + 8);
                __this_13._8_8_ = FixedToFP(auVar64._0_8_,0,0,0,0x20);
                __this_04->m_UpdateUV = true;
                uVar74 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar18 + 0x14)),0,0,0,
                                   0x20);
                uStack_e8 = 0;
                uStack_e0 = 0;
                __this_13._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar18 + 0x18)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          (__this_13,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),
                           *(float *)(iVar18 + 0x18),height,&uStack_e8);
                (__this_04->m_TextureRect).m_XMin = (float)uStack_e8;
                (__this_04->m_TextureRect).m_YMin = uStack_e8._4_4_;
                (__this_04->m_TextureRect).m_Width = (float)(void *)uStack_e0;
                (__this_04->m_TextureRect).m_Height = uStack_e0._4_4_;
                __this_04->m_UpdateUV = true;
                uVar74 = *(undefined8 *)(iVar21 + 0x50);
                fVar28 = *(float *)(iVar21 + 0x48);
                fVar22 = *(float *)(iVar21 + 0x4c);
                (__this_04->m_Color).b = (float)(int)uVar74;
                (__this_04->m_Color).a = (float)(int)((ulonglong)uVar74 >> 0x20);
                (__this_04->m_Color).r = fVar28;
                (__this_04->m_Color).g = fVar22;
                if (*(char *)(iVar21 + 0x22) != '\0') {
                  UISpriteX::SetClip(__this_04,__this_13,*(void **)(iVar21 + 0x24));
                }
                if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                auVar62._8_8_ = auVar64._8_8_;
                auVar62._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&UStack_90.m_Width,0x1e,__this_01);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,__this_04);
                auVar43._0_4_ = *(undefined4 *)(iVar21 + 0x44);
                auVar43._4_12_ = extraout_var_14;
                uVar74 = FloatVectorAdd(auVar62._0_8_,auVar43._0_8_,2);
                iStack_100 = iStack_100 + 1;
                uVar75 = FloatVectorAdd(uVar75,uVar74,2);
                iVar18 = iVar12;
              }
              iVar12 = iVar19;
            }
            iVar12 = *(int *)(iVar21 + 100);
            if (iVar12 == 1 || iVar12 == 3) {
              auVar56 = ZEXT816(0x3f0000003f000000);
              iStackY_124 = 0;
              iVar12 = 0;
              while( true ) {
                func_0x00e97d5c(&UStack_90.m_Width,0x17,__this_02);
                iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                if (iVar18 <= iVar12) break;
                func_0x00e97d5c(&UStack_90.m_Width,0x15,__this_02);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar12);
                pSVar15 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar8);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar21 + 0x3c),pSVar15,CharacterSpacing_00,
                           *(void **)(iVar21 + 0x44));
                __this_15.m_XMin = *(float *)(iVar21 + 0x68);
                __this_15.m_YMin = (float)extraout_var_22._0_4_;
                __this_15.m_Width = (float)extraout_var_22._4_4_;
                __this_15.m_Height = (float)extraout_var_22._8_4_;
                uStack_98._0_4_ = *(void **)((int)method_00 + 0);
                uStack_98._4_4_ = *(int *)((int)method_00 + 4);
                UStack_90._0_8_ = *(undefined8 *)(iVar21 + 0x18);
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_15._0_8_,2,
                                         0x20);
                __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,&uStack_98);
                __this_16.m_YMin = (float)extraout_var_23._0_4_;
                __this_16.m_Width = (float)extraout_var_23._4_4_;
                __this_16.m_Height = (float)extraout_var_23._8_4_;
                uVar75 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar75,2,0x20);
                if (*(int *)(iVar21 + 100) == 3) {
                  alStack_b0[1] = SUB168(*method_00,0);
                  lStack_a0 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_16,alStack_b0 + 1);
                  if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_000f1012;
                  uVar14 = *(undefined4 *)(*(int *)(iVar21 + 0x3c) + 0x18);
                  iVar18 = *(int *)puVar11;
                  auVar57 = extraout_var_24;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)puVar11;
                    auVar57 = extraout_var_25;
                  }
                  uVar66 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
                  auVar52._0_4_ = *(undefined4 *)(iVar21 + 0x68);
                  auVar52._4_12_ = auVar57;
                  __this_17.m_Height = auVar57._8_4_;
                  __this_17._0_8_ = auVar52._0_8_;
                  __this_17.m_Width = **(undefined4 **)(iVar18 + 0x50);
                  uVar66 = FloatVectorMult(uVar66,__this_17._8_8_,2,0x20);
                  uStack_b8 = *(ulonglong *)*method_00;
                  alStack_b0[0] = *(longlong *)(iVar21 + 0x18);
                  uVar66 = FloatVectorMult(uVar66,__this_17._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_17,&uStack_b8);
                  uVar74 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar66,2,0x20);
                  uVar66 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar66 = FloatVectorAdd(uVar74,uVar66,2);
                  uVar66 = FloatVectorMult(uVar66,auVar56._0_8_,2,0x20);
                }
                else {
                  uVar66 = auVar56._8_8_;
                }
                if (pSVar15 == (System_String *)0x0) goto LAB_000f1012;
                uVar75 = FloatVectorMult(uVar75,auVar56._0_8_,2,0x20);
                for (iVar18 = 0; iVar19 = System.String::get_Length(pSVar15,(void *)0x0),
                    iVar18 < iVar19; iVar18 = iVar18 + 1) {
                  pfVar27 = &UStack_90.m_Width;
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  iVar31 = iStackY_124 + iVar18;
                  uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  uVar24 = *(undefined4 *)(iVar19 + 0x1c);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar31);
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  auVar53._0_4_ = *(undefined4 *)(iVar19 + 0x20);
                  auVar53._4_12_ = extraout_var_26;
                  uVar74 = FloatVectorAdd(uVar75,CONCAT44(uVar24,uVar24),2);
                  UVar34 = (UnityEngine_Vector2)FloatVectorSub(auVar53._0_8_,uVar66,2,0x20);
                  pFStack_ec = (FrUIText *)0x0;
                  plStack_f0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar34,(float)uVar74,(float)((ulonglong)uVar74 >> 0x20),&plStack_f0);
                  iVar19 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  if (iVar19 == 0) goto LAB_000f1012;
                  iVar19 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  *(longlong **)(iVar19 + 0x1c) = plStack_f0;
                  *(FrUIText **)(iVar19 + 0x20) = pFStack_ec;
                  *(undefined1 *)(iVar19 + 100) = 1;
                  if (*(char *)(iVar19 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar19 + 0x6c) = 1;
                  }
                }
                iVar18 = System.String::get_Length(pSVar15,(void *)0x0);
                iVar12 = iVar12 + 1;
                iStackY_124 = iStackY_124 + iVar18;
              }
            }
            else if (iVar12 == 2) {
              pfVar27 = &UStack_90.m_Width;
              iVar12 = 0;
              iVar18 = 0;
              while( true ) {
                func_0x00e97d5c(pfVar27,0x17,__this_02);
                iVar19 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                if (iVar19 <= iVar18) break;
                func_0x00e97d5c(pfVar27,0x15,__this_02);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar18);
                pSVar15 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar8);
                if (*(FrFont **)(iVar21 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar21 + 0x3c),pSVar15,CharacterSpacing,
                           *(void **)(iVar21 + 0x44));
                __this_14.m_XMin = *(float *)(iVar21 + 0x68);
                __this_14.m_YMin = (float)extraout_var_20._0_4_;
                __this_14.m_Width = (float)extraout_var_20._4_4_;
                __this_14.m_Height = (float)extraout_var_20._8_4_;
                uStack_c8 = *(undefined8 *)*method_00;
                uStack_c0 = *(undefined8 *)(iVar21 + 0x18);
                uVar66 = auVar62._8_8_;
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_14._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_14,&uStack_c8);
                if (pSVar15 == (System_String *)0x0) goto LAB_000f101e;
                auVar62._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar75,2,0x20);
                auVar62._8_8_ = uVar66;
                for (iVar19 = 0; iVar31 = System.String::get_Length(pSVar15,(void *)0x0),
                    iVar19 < iVar31; iVar19 = iVar19 + 1) {
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  iVar29 = iVar12 + iVar19;
                  uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  uVar24 = *(undefined4 *)(iVar31 + 0x1c);
                  func_0x00e97d5c(pfVar27,0x15,__this_01);
                  uVar20 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,iVar29);
                  iVar31 = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  auVar62._8_8_ = FloatVectorAdd(auVar62._0_8_,CONCAT44(uVar24,uVar24),2);
                  auVar51._0_4_ = func_0x000ee34c(uVar20,*(undefined4 *)puVar9);
                  auVar51._4_12_ = extraout_var_21;
                  pvStack_f4 = (void *)0x0;
                  uStack_f8 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_,&uStack_f8);
                  iVar31 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  if (iVar31 == 0) goto LAB_000f1012;
                  iVar31 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                  *(undefined4 *)(iVar31 + 0x1c) = uStack_f8;
                  *(void **)(iVar31 + 0x20) = pvStack_f4;
                  *(undefined1 *)(iVar31 + 100) = 1;
                  if (*(char *)(iVar31 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar31 + 0x6c) = 1;
                  }
                }
                iVar19 = System.String::get_Length(pSVar15,(void *)0x0);
                iVar18 = iVar18 + 1;
                iVar12 = iVar12 + iVar19;
              }
            }
            if (__this_01 != (System_Collections_ArrayList *)0x0) {
              pfVar27 = &UStack_90.m_Width;
              func_0x00e97d5c(pfVar27,0x17,__this_01);
              uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
              uVar20 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar20);
              uVar14 = func_0x00e860a0(uVar20,uVar14);
              *(undefined4 *)(iVar21 + 0x34) = uVar14;
              puVar11 = PTR_DAT_0127d8b0;
              iVar12 = 4;
              do {
                func_0x00e97d5c(pfVar27,0x17,__this_01);
                iVar18 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width);
                uVar23 = iVar12 - 4;
                if (iVar18 <= (int)uVar23) {
                  return;
                }
                piVar32 = *(int **)(iVar21 + 0x34);
                uVar75 = func_0x00e919f4(*(undefined4 *)puVar11);
                __this_05 = (UISpriteSet *)uVar75;
                UISpriteSet::_ctor(__this_05,(void *)((ulonglong)uVar75 >> 0x20));
                if (piVar32 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar32[3] <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_05 != (UISpriteSet *)0x0) &&
                   (iVar18 = func_0x00e87760(*(undefined4 *)(*piVar32 + 0x18),__this_05->klass),
                   iVar18 == 0)) goto LAB_000f1016;
                piVar32[iVar12] = (int)__this_05;
                iVar18 = *(int *)(iVar21 + 0x34);
                if (iVar18 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar18 + 0xc) <= uVar23) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar18 = *(int *)(iVar18 + iVar12 * 4);
                if (iVar18 == 0) goto LAB_000f0ff8;
                iVar18 = *(int *)(iVar18 + 8);
                func_0x00e97d5c(pfVar27,0x15,__this_01);
                uVar14 = (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar23);
                if (iVar18 == 0) goto LAB_000f0ff8;
                uVar14 = func_0x000ee34c(uVar14,*(undefined4 *)puVar9);
                func_0x00e97d5c(pfVar27,0x1e,iVar18);
                (**(code **)UStack_90.m_Height)(UStack_90.m_Width,uVar14);
                iVar12 = iVar12 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialogButton__SetTextFont (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x2777b4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextFont
               (UIDialogButton *__this,int buttonId,System_String *font,void *method)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  ushort c;
  int iVar14;
  mgrFont *__this_00;
  FrFont *pFVar15;
  undefined4 uVar16;
  System_String *pSVar17;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar18;
  void *pvVar19;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar20;
  undefined1 (*method_00) [16];
  int iVar21;
  undefined4 uVar22;
  undefined4 extraout_r0_01;
  UISpriteX *__this_04;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_05;
  int iVar23;
  undefined4 extraout_r0_11;
  longlong *method_01;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UIDialog *__this_06;
  float fVar24;
  System_String *font_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  System_String *text;
  System_String *text_00;
  void *method_04;
  int alignment;
  uint uVar25;
  undefined4 uVar26;
  FrUIText *__this_07;
  void *pvVar27;
  float *pfVar28;
  void *pvVar29;
  FrUIText *__this_08;
  int iVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  bool bVar34;
  undefined4 extraout_s0;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar36;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar58 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  float fVar35;
  undefined1 extraout_var_11 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar45 [16];
  float extraout_s0_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_19 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float CharacterSpacing;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_21 [12];
  undefined1 auVar53 [16];
  float CharacterSpacing_00;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar54 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_26 [12];
  undefined1 auVar55 [16];
  undefined1 in_q0 [16];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect UVar56;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_32 [12];
  undefined1 auVar57 [16];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_34 [12];
  UnityEngine_Color color;
  float width;
  float width_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  float width_01;
  float height;
  float height_00;
  undefined1 auVar66 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  ulonglong uVar75;
  undefined8 uVar76;
  int iStackY_104;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  longlong *plStack_d0;
  FrUIText *pFStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  longlong alStack_90 [2];
  longlong lStack_80;
  undefined8 uStack_78;
  UnityEngine_Rect UStack_70;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar29 = __this->mButtons;
  if (pvVar29 == (void *)0x0) {
LAB_0027b7ec:
    uVar74 = func_0x00e899f0();
    uVar25 = (uint)((ulonglong)uVar74 >> 0x20);
    iVar23 = *(int *)((int)uVar74 + 0x40);
    if (iVar23 == 0) {
      return;
    }
    if (*(int *)(iVar23 + 0x40) <= (int)uVar25) {
      return;
    }
    __this_08 = *(FrUIText **)(iVar23 + 0x3c);
    if (__this_08 != (FrUIText *)0x0) {
      if ((uint)__this_08->m_Id <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar35 = (&(__this_08->m_Rect).m_XMin)[uVar25];
      if (fVar35 != 0.0) {
        iVar23 = *(int *)((int)fVar35 + 0x4c);
        uVar74 = CONCAT44(extraout_r2_01,iVar23);
        if (iVar23 == 0) {
          uVar74 = func_0x00e899f0(0,extraout_r2_01,0);
        }
        *(int *)((int)uVar74 + 100) = (int)((ulonglong)uVar74 >> 0x20);
        return;
      }
    }
    uVar74 = func_0x00e899f0();
    pvVar19 = (void *)uVar74;
    UStack_70._0_8_ = in_q4._0_8_;
    UStack_70._8_8_ = in_q4._8_8_;
    uVar16 = 0;
    uVar25 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar23 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    method_01 = &lStack_80;
    lStack_80 = (ulonglong)uVar25 << 0x20;
    uStack_78._4_4_ = iVar23;
    uStack_78._0_4_ = pvVar18;
    if (*(void **)((int)pvVar19 + 0x44) != (void *)0x0) {
      UVar56 = UIImage::get_Rect((UIImage *)alStack_90,*(void **)((int)pvVar19 + 0x44));
      lStack_80 = alStack_90[0];
      uStack_78._0_4_ = (void *)(undefined4)alStack_90[1];
      uStack_78._4_4_ = alStack_90[1]._4_4_;
      __this_08 = *(FrUIText **)((int)pvVar19 + 0x50);
      UnityEngine.Rect::get_width(UVar56,method_01);
      if (__this_08 != (FrUIText *)0x0) {
        UVar56._8_8_ = extraout_var_28._4_8_;
        UVar56.m_YMin = (float)extraout_r0_11;
        UVar56.m_XMin = (float)extraout_r0_11;
        fStack_b0 = 0.0;
        uStack_c0 = CONCAT44(buttonId,font);
        pvStack_b8 = pvVar29;
        FrUIText::Set(__this_08,(System_String *)((ulonglong)uVar74 >> 0x20),text,
                      (UnityEngine_Color)UVar56,width,method_04);
        if ((*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) &&
           (pFVar15 = FrUIText::get_Font(*(FrUIText **)((int)pvVar19 + 0x50),(void *)0x0),
           pFVar15 != (FrFont *)0x0)) {
          method_01 = (longlong *)FrFont::get_CellHeight(pFVar15,(void *)0x0);
          if (*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar19 + 0x50),3,(void *)0x0);
            __this_08 = (FrUIText *)&lStack_80;
            __this_07 = *(FrUIText **)((int)pvVar19 + 0x50);
            __this_17.m_XMin = UnityEngine.Rect::get_x(UVar56,__this_08);
            __this_17.m_YMin = (float)extraout_var_29._0_4_;
            __this_17.m_Width = (float)extraout_var_29._4_4_;
            __this_17.m_Height = (float)extraout_var_29._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,__this_08);
            __this_18.m_YMin = (float)extraout_var_30._0_4_;
            __this_18.m_Width = (float)extraout_var_30._4_4_;
            __this_18.m_Height = (float)extraout_var_30._8_4_;
            UnityEngine.Rect::get_height(__this_18,__this_08);
            __this_19.m_YMin = (float)extraout_var_31._0_4_;
            __this_19.m_Width = (float)extraout_var_31._4_4_;
            __this_19.m_Height = (float)extraout_var_31._8_4_;
            __this_19.m_XMin = -53.0;
            uVar75 = FixedToFP(CONCAT44(method_01,method_01),0,0,0,0x20);
            uVar74 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
            uVar74 = FloatVectorSub(uVar74,uVar75,2,0x20);
            FloatVectorAdd(uVar74,__this_19._0_8_,2);
            auVar57._0_4_ = UnityEngine.Rect::get_width(__this_19,__this_08);
            auVar57._4_12_ = extraout_var_32;
            uStack_a0 = CONCAT44(uVar25,uVar16);
            uStack_98 = CONCAT44(iVar23,pvVar18);
            uStack_c0 = uVar75 & 0xffffffff;
            __this_20._0_8_ = auVar57._0_8_;
            __this_20._8_8_ = extraout_var_32._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_20,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_01
                       ,height_00,&uStack_a0);
            pvVar19 = (void *)0x0;
            if (__this_07 != (FrUIText *)0x0) {
              uStack_c0 = uStack_98 >> 0x20;
              FrUIText::set_Rect(__this_07,__this_20,(void *)uStack_a0);
              return;
            }
          }
        }
      }
    }
    __this_06 = (UIDialog *)func_0x00e899f0();
    __this_21.m_YMin = (float)extraout_var_33._0_4_;
    __this_21.m_Width = (float)extraout_var_33._4_4_;
    __this_21.m_Height = (float)extraout_var_33._8_4_;
    __this_21.m_XMin = extraout_s0_01;
    text_00->klass = text_00;
    text_00->monitor = pvVar19;
    text_00->length = (int)__this_08;
    uStack_c8 = CONCAT44(0x27b975,alStack_90 + 0xc);
    pvStack_d4 = pvVar19;
    plStack_d0 = method_01;
    pFStack_cc = __this_08;
    color.r = UnityEngine.Rect::get_width(__this_21,&__this_06->m_textShowRect);
    color.g = (float)extraout_var_34._0_4_;
    color.b = (float)extraout_var_34._4_4_;
    color.a = (float)extraout_var_34._8_4_;
    UIDialog::SetText(__this_06,font_00,text_00,color,width_00,alignment,(void *)uStack_c0);
    return;
  }
  if (*(uint *)((int)pvVar29 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var_27;
    in_q0 = in_q0 << 0x20;
  }
  iVar23 = *(int *)((int)pvVar29 + buttonId * 4 + 0x10);
  if (iVar23 == 0) goto LAB_0027b7ec;
  iVar23 = *(int *)(iVar23 + 0x4c);
  if (iVar23 == 0) {
    uVar74 = func_0x00e899f0(0,font,0);
    font = (System_String *)((ulonglong)uVar74 >> 0x20);
    iVar23 = (int)uVar74;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var;
    in_q0 = auVar2 << 0x20;
  }
  if (cRam0141cd40 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x14e,font,0);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_00;
    in_q0 = auVar3 << 0x20;
    *(int *)PTR_DAT_0127db44 = iVar14;
    cRam0141cd40 = '\x01';
  }
  uVar75 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
     (uVar75 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
    uVar75 = func_0x00e97f1c();
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_01;
    in_q0 = auVar4 << 0x20;
  }
  __this_00 = mgrFont::Instance((void *)uVar75,(void *)(uVar75 >> 0x20));
  pvVar29 = extraout_r2;
  if (__this_00 == (mgrFont *)0x0) {
    __this_00 = (mgrFont *)func_0x00e899f0();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_02;
    in_q0 = auVar5 << 0x20;
    pvVar29 = extraout_r2_00;
  }
  pFVar15 = mgrFont::getFont(__this_00,font,pvVar29);
  auVar66 = in_q4._4_12_;
  auVar58 = in_q0._4_12_;
  *(FrFont **)(iVar23 + 0x3c) = pFVar15;
  if (cRam0141cd48 == '\0') {
    uVar16 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar16;
    uVar16 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    auVar66 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    auVar58 = extraout_var_03;
  }
  puVar13 = PTR_DAT_0127d81c;
  uStack_78._0_4_ = (void *)0x0;
  uStack_78._4_4_ = 0;
  UStack_70.m_XMin = 0.0;
  UStack_70.m_YMin = 0.0;
  uStack_98 = 0;
  alStack_90[0] = 0;
  alStack_90[1]._0_4_ = (void *)0x0;
  alStack_90[1]._4_4_ = 0;
  lStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  *(undefined4 *)(iVar23 + 0x34) = 0;
  iVar14 = *(int *)puVar13;
  auVar59._0_4_ = *(undefined4 *)(iVar23 + 0x40);
  auVar59._4_12_ = auVar66;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar13;
    auVar58 = extraout_var_04;
  }
  auVar37._0_4_ = *(undefined4 *)(iVar23 + 0x68);
  auVar37._4_12_ = auVar58;
  auVar38._12_4_ = auVar58._8_4_;
  auVar38._0_8_ = auVar37._0_8_;
  auVar38._8_4_ = **(undefined4 **)(iVar14 + 0x50);
  uVar74 = FloatVectorMult(auVar38._8_8_,auVar38._0_8_,2,0x20);
  uVar74 = FloatVectorMult(auVar59._0_8_,uVar74,2,0x20);
  *(int *)(iVar23 + 0x40) = (int)uVar74;
  bVar34 = *(int *)(iVar23 + 0x3c) == 0;
  pSVar17 = (System_String *)0x0;
  if (!bVar34) {
    pSVar17 = *(System_String **)(iVar23 + 0x38);
  }
  if (bVar34 || pSVar17 == (System_String *)0x0) {
    return;
  }
  iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
  puVar10 = PTR_DAT_0127c98c;
  if (iVar14 < 1) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  puVar11 = PTR_DAT_0127c63c;
  pSVar17 = *(System_String **)(iVar23 + 0x38);
  uVar16 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar16);
  pvVar29 = (void *)func_0x00e860a0(uVar16,1);
  if (pvVar29 != (void *)0x0) {
    auVar58 = extraout_var_05;
    if (*(int *)((int)pvVar29 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar58 = extraout_var_06;
    }
    auVar7._12_4_ = 0;
    auVar7._0_12_ = auVar58;
    auVar39 = auVar7 << 0x20;
    *(undefined2 *)((int)pvVar29 + 0x10) = 10;
    if (pSVar17 != (System_String *)0x0) {
      pvVar29 = System.String::Split(pSVar17,pvVar29,(void *)0x0);
      puVar12 = PTR_DAT_0127c930;
      puVar9 = PTR_DAT_0127c380;
      if (*(char *)(iVar23 + 0x58) == '\0') {
        if (pvVar29 == (void *)0x0) goto LAB_000f1012;
        for (uVar25 = 0; (int)uVar25 < (int)*(uint *)((int)pvVar29 + 0xc); uVar25 = uVar25 + 1) {
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar16 = *(undefined4 *)((int)pvVar29 + uVar25 * 4 + 0x10);
          func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_02);
          (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
          auVar39._12_4_ = 0;
          auVar39._0_12_ = extraout_var_13;
          auVar39 = auVar39 << 0x20;
        }
      }
      else {
        if (pvVar29 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar25 = 0; (int)uVar25 < *(int *)((int)pvVar29 + 0xc); uVar25 = uVar25 + 1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          if (*(uint *)((int)pvVar29 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar16 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar16);
          pvVar18 = (void *)func_0x00e860a0(uVar16,1);
          auVar40._4_12_ = extraout_var_07;
          auVar40._0_4_ = extraout_s0;
          if (pvVar18 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar18 + 0xc) == 0) {
            func_0x00e89b48();
            auVar40._0_4_ = func_0x00e89944();
            auVar40._4_12_ = extraout_var_08;
          }
          *(undefined2 *)((int)pvVar18 + 0x10) = 0x20;
          pSVar17 = *(System_String **)((int)pvVar29 + uVar25 * 4 + 0x10);
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pvVar19 = System.String::Split(pSVar17,pvVar18,(void *)0x0);
          pvVar18 = pvVar19;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          if (pvVar19 == (void *)0x0) goto LAB_000f1012;
          uVar31 = 0;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = auVar59._8_8_;
          auVar59 = auVar6 << 0x40;
          pSVar17 = (System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50);
          pvVar27 = pvVar19;
          while( true ) {
            fVar35 = auVar40._0_4_;
            puVar1 = (uint *)((int)pvVar27 + 0xc);
            if ((int)*puVar1 <= (int)uVar31) break;
            pFVar15 = *(FrFont **)(iVar23 + 0x3c);
            pvVar27 = pvVar18;
            if (*puVar1 <= uVar31) {
              func_0x00e89b48();
              fVar35 = (float)func_0x00e89944();
              pvVar27 = pvVar18;
            }
            if (pFVar15 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar15,*(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10),fVar35,
                       *(void **)(iVar23 + 0x44));
            auVar41._0_8_ = extraout_var_11._0_8_ << 0x20;
            auVar41._12_4_ = extraout_var_11._8_4_;
            auVar41._8_4_ = *(undefined4 *)(iVar23 + 0x68);
            auVar42._4_12_ = auVar41._4_12_;
            auVar42._0_4_ = *(undefined4 *)(iVar23 + 0x60);
            auVar61._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar41._8_8_,2,0x20);
            uVar74 = FloatVectorMult(auVar42._0_8_,unaff_d11,2,0x20);
            auVar61._0_8_ = FloatVectorAdd(auVar59._0_8_,auVar61._8_8_,2);
            if ((float)auVar61._0_8_ <= (float)uVar74) {
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar17,
                                   *(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10),(void *)0x0
                                  );
              pvVar18 = pvVar27;
            }
            else {
              if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
              pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
              iVar14 = *(int *)puVar9;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar9;
              }
              bVar34 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),
                                  pSVar17,(void *)0x0);
              if (bVar34) {
                if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_03);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
              }
              pvVar18 = pvVar27;
              if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar61._0_8_ = auVar61._8_8_;
              pSVar17 = *(System_String **)((int)pvVar19 + uVar31 * 4 + 0x10);
            }
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,pSVar17,*(System_String **)puVar12,(void *)0x0);
            if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            auVar60._12_4_ = auVar61._12_4_;
            auVar60._0_8_ = auVar61._0_8_;
            auVar60._8_4_ = *(undefined4 *)(iVar23 + 0x44);
            FrFont::GetTextWidth(*(FrFont **)(iVar23 + 0x3c),*(System_String **)puVar12,method_02);
            auVar40._0_4_ = *(undefined4 *)(iVar23 + 0x68);
            auVar40._4_12_ = extraout_var_10;
            auVar59._8_8_ = auVar60._8_8_;
            uVar67 = FloatVectorAdd(auVar60._0_8_,auVar59._8_8_,2);
            uVar31 = uVar31 + 1;
            uVar74 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar40._0_8_,2,0x20);
            auVar59._0_8_ = FloatVectorAdd(uVar67,uVar74,2);
          }
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
          iVar14 = *(int *)puVar9;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar9;
          }
          pfVar28 = &UStack_70.m_Width;
          bVar34 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),pSVar17,
                              (void *)0x0);
          if (bVar34) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar28,0x1e,__this_03);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
          }
          else if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar14 = 0;
          while( true ) {
            func_0x00e97d5c(pfVar28,0x17,__this_03);
            iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_12;
            auVar39 = auVar8 << 0x20;
            if (iVar20 <= iVar14) break;
            func_0x00e97d5c(pfVar28,0x15,__this_03);
            uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar28,0x1e,__this_02);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
            iVar14 = iVar14 + 1;
          }
        }
      }
      if (*(int *)(iVar23 + 0x3c) != 0) {
        auVar43._12_4_ = auVar39._12_4_;
        auVar43._0_8_ = auVar39._0_8_;
        auVar43._8_4_ = *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18);
        uVar74 = FixedToFP(auVar43._8_8_,0,0,0,0x20);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)(iVar23 + 0x40);
        if (__this_02 != (System_Collections_ArrayList *)0x0) {
          auVar62._8_8_ = auVar59._8_8_;
          auVar62._0_8_ = FloatVectorAdd(uVar74,auVar44._0_8_,2);
          auVar63 = auVar62;
          func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
          uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
          uVar74 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
          uVar74 = FloatVectorMult(auVar63._0_8_,uVar74,2,0x20);
          *(int *)(iVar23 + 0x5c) = (int)uVar74;
          iVar14 = *(int *)(iVar23 + 0x3c);
          if (iVar14 != 0) {
            uVar16 = ___divsi3(*(undefined4 *)(iVar14 + 0xc),*(undefined4 *)(iVar14 + 0x14));
            puVar11 = PTR_DAT_0127d8b4;
            puVar10 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar23 + 0x10);
            iVar14 = 0;
            while( true ) {
              iVar20 = iVar14;
              func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
              iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              if (iVar21 <= iVar14) break;
              iVar21 = iVar14 + 1;
              uVar74 = 0;
              uVar67 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar67 = FloatVectorMult(auVar62._0_8_,uVar67,2,0x20);
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
                if (iVar14 <= iStack_e0) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                c = System.String::get_Chars(pSVar17,iStack_e0,(void *)0x0);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar23 + 0x3c),c,method_03);
                iVar14 = *(int *)(iVar23 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar23 + 0x68));
                if (iVar14 == 0) goto LAB_000f1012;
                iVar30 = *(int *)(iVar14 + 0x14);
                iVar32 = *(int *)(iVar14 + 0x18);
                uVar76 = func_0x00e919f4(*(undefined4 *)puVar11);
                __this_04 = (UISpriteX *)uVar76;
                UISpriteX::_ctor(__this_04,(void *)((ulonglong)uVar76 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar16,&iStack_dc);
                __this_09.m_YMin = (float)extraout_var_15._0_4_;
                __this_09.m_Width = (float)extraout_var_15._4_4_;
                __this_09.m_Height = (float)extraout_var_15._8_4_;
                __this_09.m_XMin = extraout_s0_00;
                iVar32 = iVar32 * iVar14;
                iVar30 = iVar30 * iStack_dc;
                unaff_d10 = CONCAT44(iVar32,iVar32);
                auVar64._8_8_ = auVar63._8_8_;
                auVar64._4_4_ = iVar30;
                auVar64._0_4_ = iVar30;
                if (__this_04 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_04->m_bLoadMateMode = false;
                __this_04->m_bScaleWithInt = true;
                __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,method_00);
                __this_10.m_YMin = (float)extraout_var_16._0_4_;
                __this_10.m_Width = (float)extraout_var_16._4_4_;
                __this_10.m_Height = (float)extraout_var_16._8_4_;
                if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                iVar30 = *(int *)(*(int *)(iVar23 + 0x3c) + 0x14);
                iVar32 = *(int *)puVar13;
                iVar14 = iVar20;
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  __this_10.m_XMin = (float)func_0x00e97f1c();
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  iVar32 = *(int *)puVar13;
                  iVar14 = iVar20;
                }
                auVar65._12_4_ = auVar64._12_4_;
                auVar65._0_8_ = auVar64._0_8_;
                auVar65._8_4_ = *(undefined4 *)(iVar23 + 0x68);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar32 + 0x50));
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_00);
                __this_11.m_YMin = (float)extraout_var_18._0_4_;
                __this_11.m_Width = (float)extraout_var_18._4_4_;
                __this_11.m_Height = (float)extraout_var_18._8_4_;
                UnityEngine.Rect::get_height(__this_11,method_00);
                if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                auVar46._0_4_ = *(undefined4 *)(iVar23 + 0x68);
                auVar46._4_12_ = extraout_var_19;
                iVar30 = iVar30 / 2;
                uVar69 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
                uVar73 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar76 = FloatVectorAdd(uVar74,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar47._12_4_ = extraout_var_19._8_4_;
                auVar47._0_8_ = auVar46._0_8_;
                auVar47._8_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                uVar68 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar69 = FloatVectorMult(unaff_d12,uVar69,2,0x20);
                fStack_ac = 0.0;
                uVar71 = FloatVectorMult(uVar67,auVar47._8_8_,2,0x20);
                fStack_b0 = 0.0;
                uVar72 = FloatVectorMult(auVar47._8_8_,auVar47._0_8_,2,0x20);
                uVar70 = FloatVectorMult(auVar65._8_8_,uVar69,2,0x20);
                uVar69 = FloatVectorMult(uVar71,auVar47._0_8_,2,0x20);
                uVar71 = FloatVectorMult(uVar72,uVar73,2,0x20);
                uVar76 = FloatVectorAdd(uVar76,uVar70,2);
                uVar68 = FloatVectorSub(uVar68,uVar69,2,0x20);
                uVar76 = FPToFixed(uVar76,0,0,3,0x20);
                uVar69 = FloatVectorMult(uVar71,0x3f0000003f000000,2,0x20);
                auVar48._8_8_ = FixedToFP(uVar76,0,0,0,0x20);
                auVar48._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar68,uVar69,2);
                UnityEngine.Vector2::_ctor
                          (auVar48._0_8_,(float)auVar48._8_8_,
                           (float)((ulonglong)auVar48._8_8_ >> 0x20),&fStack_b0);
                (__this_04->m_Position).x = fStack_b0;
                (__this_04->m_Position).y = fStack_ac;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar23 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                auVar49._12_4_ = auVar48._12_4_;
                auVar49._0_8_ = auVar48._0_8_;
                auVar49._8_4_ = *(undefined4 *)(iVar20 + 0x18);
                auVar50._4_12_ = auVar49._4_12_;
                auVar50._0_4_ = *(undefined4 *)(iVar20 + 0x14);
                uVar68 = FixedToFP(auVar49._8_8_,0,0,0,0x20);
                auVar51._0_8_ = auVar50._0_8_;
                uVar76 = FixedToFP(auVar51._0_8_,0,0,0,0x20);
                auVar51._8_4_ = *(undefined4 *)(iVar23 + 0x68);
                auVar51._12_4_ = auVar49._12_4_;
                auVar52._4_12_ = auVar51._4_12_;
                auVar52._0_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                fStack_b4 = 0.0;
                uVar68 = FloatVectorMult(auVar52._0_8_,uVar68,2,0x20);
                pvStack_b8 = (void *)0x0;
                uVar76 = FloatVectorMult(uVar76,auVar52._0_8_,2,0x20);
                UVar36 = (UnityEngine_Vector2)FloatVectorMult(uVar76,auVar51._8_8_,2,0x20);
                uVar76 = FloatVectorMult(auVar51._8_8_,uVar68,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar36,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),&pvStack_b8);
                (__this_04->m_Size).x = (float)pvStack_b8;
                (__this_04->m_Size).y = fStack_b4;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar23 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_04->m_Material = *(UnityEngine_Material **)(iVar20 + 8);
                __this_12._8_8_ = FixedToFP(auVar65._0_8_,0,0,0,0x20);
                __this_04->m_UpdateUV = true;
                uVar76 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar20 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                __this_12._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar20 + 0x18)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          (__this_12,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),
                           *(float *)(iVar20 + 0x18),height,&uStack_c8);
                (__this_04->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_04->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_04->m_TextureRect).m_Width = (float)(void *)uStack_c0;
                (__this_04->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_04->m_UpdateUV = true;
                uVar76 = *(undefined8 *)(iVar23 + 0x50);
                fVar35 = *(float *)(iVar23 + 0x48);
                fVar24 = *(float *)(iVar23 + 0x4c);
                (__this_04->m_Color).b = (float)(int)uVar76;
                (__this_04->m_Color).a = (float)(int)((ulonglong)uVar76 >> 0x20);
                (__this_04->m_Color).r = fVar35;
                (__this_04->m_Color).g = fVar24;
                if (*(char *)(iVar23 + 0x22) != '\0') {
                  UISpriteX::SetClip(__this_04,__this_12,*(void **)(iVar23 + 0x24));
                }
                if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                auVar63._8_8_ = auVar65._8_8_;
                auVar63._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_01);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,__this_04);
                auVar45._0_4_ = *(undefined4 *)(iVar23 + 0x44);
                auVar45._4_12_ = extraout_var_14;
                uVar76 = FloatVectorAdd(auVar63._0_8_,auVar45._0_8_,2);
                iStack_e0 = iStack_e0 + 1;
                uVar74 = FloatVectorAdd(uVar74,uVar76,2);
                iVar20 = iVar14;
              }
              iVar14 = iVar21;
            }
            iVar14 = *(int *)(iVar23 + 100);
            if (iVar14 == 1 || iVar14 == 3) {
              auVar57 = ZEXT816(0x3f0000003f000000);
              iStackY_104 = 0;
              iVar14 = 0;
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar20 <= iVar14) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar23 + 0x3c),pSVar17,CharacterSpacing_00,
                           *(void **)(iVar23 + 0x44));
                __this_14.m_XMin = *(float *)(iVar23 + 0x68);
                __this_14.m_YMin = (float)extraout_var_22._0_4_;
                __this_14.m_Width = (float)extraout_var_22._4_4_;
                __this_14.m_Height = (float)extraout_var_22._8_4_;
                uStack_78._0_4_ = *(void **)((int)method_00 + 0);
                uStack_78._4_4_ = *(int *)((int)method_00 + 4);
                UStack_70._0_8_ = *(undefined8 *)(iVar23 + 0x18);
                uVar74 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_14._0_8_,2,
                                         0x20);
                __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&uStack_78);
                __this_15.m_YMin = (float)extraout_var_23._0_4_;
                __this_15.m_Width = (float)extraout_var_23._4_4_;
                __this_15.m_Height = (float)extraout_var_23._8_4_;
                uVar74 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar74,2,0x20);
                if (*(int *)(iVar23 + 100) == 3) {
                  alStack_90[1] = SUB168(*method_00,0);
                  lStack_80 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_15,alStack_90 + 1);
                  if (*(int *)(iVar23 + 0x3c) == 0) goto LAB_000f1012;
                  uVar16 = *(undefined4 *)(*(int *)(iVar23 + 0x3c) + 0x18);
                  iVar20 = *(int *)puVar13;
                  auVar58 = extraout_var_24;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar13;
                    auVar58 = extraout_var_25;
                  }
                  uVar67 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                  auVar54._0_4_ = *(undefined4 *)(iVar23 + 0x68);
                  auVar54._4_12_ = auVar58;
                  __this_16.m_Height = auVar58._8_4_;
                  __this_16._0_8_ = auVar54._0_8_;
                  __this_16.m_Width = **(undefined4 **)(iVar20 + 0x50);
                  uVar67 = FloatVectorMult(uVar67,__this_16._8_8_,2,0x20);
                  uStack_98 = *(ulonglong *)*method_00;
                  alStack_90[0] = *(longlong *)(iVar23 + 0x18);
                  uVar67 = FloatVectorMult(uVar67,__this_16._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_16,&uStack_98);
                  uVar76 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar67,2,0x20);
                  uVar67 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar67 = FloatVectorAdd(uVar76,uVar67,2);
                  uVar67 = FloatVectorMult(uVar67,auVar57._0_8_,2,0x20);
                }
                else {
                  uVar67 = auVar57._8_8_;
                }
                if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
                uVar74 = FloatVectorMult(uVar74,auVar57._0_8_,2,0x20);
                for (iVar20 = 0; iVar21 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar20 < iVar21; iVar20 = iVar20 + 1) {
                  pfVar28 = &UStack_70.m_Width;
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  iVar32 = iStackY_104 + iVar20;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar26 = *(undefined4 *)(iVar21 + 0x1c);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar32);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar55._0_4_ = *(undefined4 *)(iVar21 + 0x20);
                  auVar55._4_12_ = extraout_var_26;
                  uVar76 = FloatVectorAdd(uVar74,CONCAT44(uVar26,uVar26),2);
                  UVar36 = (UnityEngine_Vector2)FloatVectorSub(auVar55._0_8_,uVar67,2,0x20);
                  pFStack_cc = (FrUIText *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar36,(float)uVar76,(float)((ulonglong)uVar76 >> 0x20),&plStack_d0);
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(longlong **)(iVar21 + 0x1c) = plStack_d0;
                  *(FrUIText **)(iVar21 + 0x20) = pFStack_cc;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                }
                iVar20 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar14 = iVar14 + 1;
                iStackY_104 = iStackY_104 + iVar20;
              }
            }
            else if (iVar14 == 2) {
              pfVar28 = &UStack_70.m_Width;
              iVar14 = 0;
              iVar20 = 0;
              while( true ) {
                func_0x00e97d5c(pfVar28,0x17,__this_02);
                iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar21 <= iVar20) break;
                func_0x00e97d5c(pfVar28,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar23 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar23 + 0x3c),pSVar17,CharacterSpacing,
                           *(void **)(iVar23 + 0x44));
                __this_13.m_XMin = *(float *)(iVar23 + 0x68);
                __this_13.m_YMin = (float)extraout_var_20._0_4_;
                __this_13.m_Width = (float)extraout_var_20._4_4_;
                __this_13.m_Height = (float)extraout_var_20._8_4_;
                uStack_a8 = *(undefined8 *)*method_00;
                uStack_a0 = *(undefined8 *)(iVar23 + 0x18);
                uVar67 = auVar63._8_8_;
                uVar74 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_13._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_13,&uStack_a8);
                if (pSVar17 == (System_String *)0x0) goto LAB_000f101e;
                auVar63._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar74,2,0x20);
                auVar63._8_8_ = uVar67;
                for (iVar21 = 0; iVar32 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar21 < iVar32; iVar21 = iVar21 + 1) {
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  iVar30 = iVar14 + iVar21;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar26 = *(undefined4 *)(iVar32 + 0x1c);
                  func_0x00e97d5c(pfVar28,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar30);
                  iVar32 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  auVar63._8_8_ = FloatVectorAdd(auVar63._0_8_,CONCAT44(uVar26,uVar26),2);
                  auVar53._0_4_ = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar53._4_12_ = extraout_var_21;
                  pvStack_d4 = (void *)0x0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar53._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_,&uStack_d8);
                  iVar32 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar32 == 0) goto LAB_000f1012;
                  iVar32 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(undefined4 *)(iVar32 + 0x1c) = uStack_d8;
                  *(void **)(iVar32 + 0x20) = pvStack_d4;
                  *(undefined1 *)(iVar32 + 100) = 1;
                  if (*(char *)(iVar32 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar32 + 0x6c) = 1;
                  }
                }
                iVar21 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar20 = iVar20 + 1;
                iVar14 = iVar14 + iVar21;
              }
            }
            if (__this_01 != (System_Collections_ArrayList *)0x0) {
              pfVar28 = &UStack_70.m_Width;
              func_0x00e97d5c(pfVar28,0x17,__this_01);
              uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              uVar22 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar22);
              uVar16 = func_0x00e860a0(uVar22,uVar16);
              *(undefined4 *)(iVar23 + 0x34) = uVar16;
              puVar13 = PTR_DAT_0127d8b0;
              iVar14 = 4;
              do {
                func_0x00e97d5c(pfVar28,0x17,__this_01);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                uVar25 = iVar14 - 4;
                if (iVar20 <= (int)uVar25) {
                  return;
                }
                piVar33 = *(int **)(iVar23 + 0x34);
                uVar74 = func_0x00e919f4(*(undefined4 *)puVar13);
                __this_05 = (UISpriteSet *)uVar74;
                UISpriteSet::_ctor(__this_05,(void *)((ulonglong)uVar74 >> 0x20));
                if (piVar33 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar33[3] <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_05 != (UISpriteSet *)0x0) &&
                   (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar33 + 0x18),__this_05->klass),
                   iVar20 == 0)) goto LAB_000f1016;
                piVar33[iVar14] = (int)__this_05;
                iVar20 = *(int *)(iVar23 + 0x34);
                if (iVar20 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar20 + 0xc) <= uVar25) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar20 = *(int *)(iVar20 + iVar14 * 4);
                if (iVar20 == 0) goto LAB_000f0ff8;
                iVar20 = *(int *)(iVar20 + 8);
                func_0x00e97d5c(pfVar28,0x15,__this_01);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar25);
                if (iVar20 == 0) goto LAB_000f0ff8;
                uVar16 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                func_0x00e97d5c(pfVar28,0x1e,iVar20);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
                iVar14 = iVar14 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialogButton__SetTextAlignment (UIDialogButton_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x2777fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextAlignment(UIDialogButton *__this,int buttonId,int type,void *method)

{
  int iVar1;
  float fVar2;
  undefined4 extraout_r0;
  FrFont *__this_00;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIDialog *__this_01;
  System_String *font;
  System_String *text;
  System_String *text_00;
  void *method_00;
  int alignment;
  void *unaff_r4;
  FrUIText *__this_02;
  void *pvVar3;
  FrUIText *__this_03;
  float extraout_s0;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  undefined1 auVar5 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  float width;
  float left;
  float width_00;
  float top;
  float width_01;
  float height;
  void *method_01;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_b0;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  __this_03 = __this->mButtons;
  if (__this_03 != (FrUIText *)0x0) {
    if ((uint)__this_03->m_Id <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar2 = (&(__this_03->m_Rect).m_XMin)[buttonId];
    if (fVar2 != 0.0) {
      iVar1 = *(int *)((int)fVar2 + 0x4c);
      if (iVar1 == 0) {
        uVar7 = func_0x00e899f0(0,type,0);
        type = (int)((ulonglong)uVar7 >> 0x20);
        iVar1 = (int)uVar7;
      }
      *(int *)(iVar1 + 100) = type;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pvVar3 = (void *)uVar7;
  method_01 = (void *)0x0;
  if (*(void **)((int)pvVar3 + 0x44) != (void *)0x0) {
    UVar4 = UIImage::get_Rect((UIImage *)auStack_80,*(void **)((int)pvVar3 + 0x44));
    __this_03 = *(FrUIText **)((int)pvVar3 + 0x50);
    UnityEngine.Rect::get_width(UVar4,auStack_70);
    if (__this_03 != (FrUIText *)0x0) {
      UVar4._8_8_ = extraout_var._4_8_;
      UVar4.m_YMin = (float)extraout_r0;
      UVar4.m_XMin = (float)extraout_r0;
      FrUIText::Set(__this_03,(System_String *)((ulonglong)uVar7 >> 0x20),text,
                    (UnityEngine_Color)UVar4,width,method_00);
      pvStack_b0 = unaff_r4;
      if ((*(FrUIText **)((int)pvVar3 + 0x50) != (FrUIText *)0x0) &&
         (__this_00 = FrUIText::get_Font(*(FrUIText **)((int)pvVar3 + 0x50),(void *)0x0),
         __this_00 != (FrFont *)0x0)) {
        iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
        if (*(FrUIText **)((int)pvVar3 + 0x50) != (FrUIText *)0x0) {
          FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar3 + 0x50),3,(void *)0x0);
          __this_03 = (FrUIText *)auStack_70;
          __this_02 = *(FrUIText **)((int)pvVar3 + 0x50);
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar4,__this_03);
          __this_04.m_YMin = (float)extraout_var_00._0_4_;
          __this_04.m_Width = (float)extraout_var_00._4_4_;
          __this_04.m_Height = (float)extraout_var_00._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,__this_03);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          UnityEngine.Rect::get_height(__this_05,__this_03);
          __this_06.m_YMin = (float)extraout_var_02._0_4_;
          __this_06.m_Width = (float)extraout_var_02._4_4_;
          __this_06.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = -53.0;
          uVar7 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar6 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2);
          uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
          FloatVectorAdd(uVar6,__this_06._0_8_,2);
          auVar5._0_4_ = UnityEngine.Rect::get_width(__this_06,__this_03);
          auVar5._4_12_ = extraout_var_03;
          pvStack_b0 = (void *)uVar7;
          __this_07._0_8_ = auVar5._0_8_;
          __this_07._8_8_ = extraout_var_03._4_8_;
          UnityEngine.Rect::_ctor(__this_07,left,top,width_01,height,auStack_90);
          pvVar3 = (void *)0x0;
          if (__this_02 != (FrUIText *)0x0) {
            FrUIText::set_Rect(__this_02,__this_07,method_01);
            return;
          }
        }
      }
    }
  }
  __this_01 = (UIDialog *)func_0x00e899f0();
  __this_08.m_YMin = (float)extraout_var_04._0_4_;
  __this_08.m_Width = (float)extraout_var_04._4_4_;
  __this_08.m_Height = (float)extraout_var_04._8_4_;
  __this_08.m_XMin = extraout_s0;
  text_00->klass = text_00;
  text_00->monitor = pvVar3;
  text_00->length = (int)__this_03;
  color.r = UnityEngine.Rect::get_width(__this_08,&__this_01->m_textShowRect);
  color.g = (float)extraout_var_05._0_4_;
  color.b = (float)extraout_var_05._4_4_;
  color.a = (float)extraout_var_05._8_4_;
  UIDialog::SetText(__this_01,font,text_00,color,width_00,alignment,pvStack_b0);
  return;
}



// void UIDialogButton___ctor (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::Destory(UIDialogButton *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_20,7);
        (*(code *)*puStack_1c)(uStack_20);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}



// void UIDialogButton__SetEnable (UIDialogButton_o* __this, int32_t buttonId, bool enable, const MethodInfo* method);
// RVA 0x277d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetEnable(UIDialogButton *__this,int buttonId,bool enable,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined1 extraout_r2;
  void *pvVar2;
  uint uVar3;
  UnityEngine_Rect UVar4;
  float fVar5;
  undefined8 uVar6;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x21) = enable;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  if (*(int *)((int)uVar6 + 0x40) <= (int)uVar3) {
    return;
  }
  iVar1 = *(int *)((int)uVar6 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + uVar3 * 4 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x20) = extraout_r2;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x3c);
  if (iVar1 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    fVar5 = 0.0;
    while ((int)uVar3 < (int)*(uint *)(iVar1 + 0xc)) {
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)(iVar1 + 0x10 + uVar3 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_0027be9a;
      UVar4 = UIClickButton::get_Rect((UIClickButton *)auStack_88,pvVar2);
      UnityEngine.Rect::get_y(UVar4,auStack_68);
      UVar4 = UIClickButton::get_Rect((UIClickButton *)auStack_98,pvVar2);
      UnityEngine.Rect::get_height(UVar4,auStack_78);
      uVar3 = uVar3 + 1;
      uVar6 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar5 < (float)uVar6) {
        fVar5 = (float)uVar6;
      }
    }
  }
  return;
}



// void UIDialogButton__SetVisible (UIDialogButton_o* __this, int32_t buttonId, bool bVisible, const MethodInfo* method);
// RVA 0x277dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetVisible(UIDialogButton *__this,int buttonId,bool bVisible,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar2;
  uint uVar3;
  undefined8 uVar4;
  UnityEngine_Rect UVar5;
  float fVar6;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [16];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x20) = bVisible;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x3c);
  if (iVar1 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    fVar6 = 0.0;
    while ((int)uVar3 < (int)*(uint *)(iVar1 + 0xc)) {
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)(iVar1 + 0x10 + uVar3 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_0027be9a;
      UVar5 = UIClickButton::get_Rect((UIClickButton *)auStack_74,pvVar2);
      UnityEngine.Rect::get_y(UVar5,auStack_54);
      UVar5 = UIClickButton::get_Rect((UIClickButton *)auStack_84,pvVar2);
      UnityEngine.Rect::get_height(UVar5,auStack_64);
      uVar3 = uVar3 + 1;
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar6 < (float)uVar4) {
        fVar6 = (float)uVar4;
      }
    }
  }
  return;
}



// float UIDialogButton__GetButtonTop (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDialogButton::GetButtonTop(UIDialogButton *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar1;
  void *method_00;
  uint uVar2;
  float fVar3;
  undefined1 in_q0 [16];
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  float fVar5;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  UISpriteX *pUStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  UISpriteX *pUStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  UISpriteX *pUStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  UISpriteX *pUStack_34;
  
  pvStack_4c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvVar1 = __this->mButtons;
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  pUStack_34 = pUStack_44;
  if (pvVar1 == (void *)0x0) {
LAB_0027be9a:
    fVar3 = (float)func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    fVar5 = 0.0;
    while( true ) {
      fVar3 = in_q0._0_4_;
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      method_00 = *(void **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (method_00 == (void *)0x0) goto LAB_0027be9a;
      UVar4 = UIClickButton::get_Rect((UIClickButton *)&pvStack_60,method_00);
      pvStack_40 = pvStack_60;
      pvStack_3c = pvStack_5c;
      pvStack_38 = pvStack_58;
      pUStack_34 = pUStack_54;
      UnityEngine.Rect::get_y(UVar4,&pvStack_40);
      UVar4 = UIClickButton::get_Rect((UIClickButton *)&pvStack_70,method_00);
      pvStack_50 = pvStack_70;
      pvStack_4c = pvStack_6c;
      pvStack_48 = pvStack_68;
      pUStack_44 = pUStack_64;
      UnityEngine.Rect::get_height(UVar4,&pvStack_50);
      uVar2 = uVar2 + 1;
      in_q0._8_8_ = extraout_var._4_8_;
      in_q0._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                   CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar5 < (float)in_q0._0_8_) {
        fVar5 = (float)in_q0._0_8_;
      }
    }
  }
  return fVar3;
}



// void UIDialogButton__HandleEvent (UIDialogButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277eb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::HandleEvent
               (UIDialogButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee3c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee3c = '\x01';
  }
  if (0 < __this->mButtonNum) {
    uVar2 = 0;
    do {
      pvVar3 = __this->mButtons;
      if (pvVar3 == (void *)0x0) {
LAB_0027bf62:
        func_0x00e899f0();
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (control == *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10)) {
        if (__this->m_Parent != (void *)0x0) {
          uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)
                    (uVar1,uStack_2c,__this,uVar2 + 9,method,in_stack_00000000,puStack_28);
          return;
        }
        goto LAB_0027bf62;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < __this->mButtonNum);
  }
  return;
}



