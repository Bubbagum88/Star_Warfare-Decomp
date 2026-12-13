// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetSaving (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* saving, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8c4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetSaving
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *saving,
               UnityEngine_Rect rct,void *method)

{
  UINumeric *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar1;
  void *parent;
  void *method_00;
  float extraout_s0;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  void *in_stack_ffffff50;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  __this_00 = __this->m_saving;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  pvStack_34 = pvStack_64;
  pvStack_30 = pvStack_60;
  fStack_2c = fStack_5c;
  if (__this_00 != (UINumeric *)0x0) {
    __this_00->m_AlignStyle = 0;
    __this_00->m_spacingOffsetX = 1.0;
    UINumeric::Set(__this_00,ui,frame,saving,in_stack_ffffff50);
    if (__this->m_saving != (UINumeric *)0x0) {
      UINumeric::set_Rect(__this->m_saving,rct,method);
      if (__this->m_saving != (UINumeric *)0x0) {
        UVar3 = UIImage::get_Rect((UIImage *)(auStack_88 + 0x10),__this->m_saving);
        pvStack_38 = (void *)auStack_88._16_4_;
        pvStack_34 = pvStack_74;
        pvStack_30 = pvStack_70;
        fStack_2c = fStack_6c;
        UnityEngine.Rect::get_x(UVar3,&pvStack_38);
        if (__this->m_background != (UIImage *)0x0) {
          UVar3 = UIImage::get_Rect((UIImage *)auStack_88,__this->m_background);
          pvStack_48 = (void *)auStack_88._0_4_;
          pvStack_44 = (void *)auStack_88._4_4_;
          pvStack_40 = (void *)auStack_88._8_4_;
          fStack_3c = (float)auStack_88._12_4_;
          UnityEngine.Rect::get_x(UVar3,&pvStack_48);
          uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          (__this->m_savingOffset).x = (float)uVar2;
          if (__this->m_saving != (UINumeric *)0x0) {
            UVar3 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),__this->m_saving);
            pvStack_58 = (void *)auStack_a8._16_4_;
            pvStack_54 = pvStack_94;
            pvStack_50 = pvStack_90;
            fStack_4c = fStack_8c;
            UnityEngine.Rect::get_y(UVar3,&pvStack_58);
            if (__this->m_background != (UIImage *)0x0) {
              UVar3 = UIImage::get_Rect((UIImage *)auStack_a8,__this->m_background);
              pvStack_68 = (void *)auStack_a8._0_4_;
              pvStack_64 = (void *)auStack_a8._4_4_;
              pvStack_60 = (void *)auStack_a8._8_4_;
              fStack_5c = (float)auStack_a8._12_4_;
              UnityEngine.Rect::get_y(UVar3,&pvStack_68);
              uVar2 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                     CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
              (__this->m_savingOffset).y = (float)uVar2;
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar2 >> 0x20);
  iVar1 = (int)uVar2;
  if (*(UIControl **)(iVar1 + 0x3c) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar1 + 0x3c),parent,(void *)0x0);
    if (*(UIControl **)(iVar1 + 0x40) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar1 + 0x40),parent,(void *)0x0);
      if (*(UIControl **)(iVar1 + 0x44) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar1 + 0x44),parent,(void *)0x0);
        if (*(UIControl **)(iVar1 + 0x48) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar1 + 0x48),parent,(void *)0x0);
          if (*(UIControl **)(iVar1 + 0x4c) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar1 + 0x4c),parent,(void *)0x0);
            if (*(UIControl **)(iVar1 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar1 + 0x50),parent,(void *)0x0);
              *(void **)(iVar1 + 8) = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),UVar3,method_00);
    if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),UVar3,method_00);
      if (*(UIControlVisible **)(iVar1 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x44),UVar3,method_00);
        if (*(UIControlVisible **)(iVar1 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x48),UVar3,method_00);
          if (*(UIControlVisible **)(iVar1 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x4c),UVar3,method_00);
            if (*(UIControlVisible **)(iVar1 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x50),UVar3,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}
