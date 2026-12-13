// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipText
               (UIDialog *__this,System_String *font,System_String *text,UnityEngine_Color color,
               float width,void *method)

{
  undefined4 extraout_r0;
  FrFont *__this_00;
  int iVar1;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIDialog *__this_01;
  System_String *font_00;
  System_String *text_00;
  int alignment;
  FrUIText *__this_02;
  FrUIText *unaff_r6;
  float extraout_s0;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar3 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_00;
  float width_00;
  float left;
  float width_01;
  float top;
  float width_02;
  float height;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *in_stack_00000000;
  void *pvStack_a0;
  void *pvStack_80;
  uint uStack_7c;
  void *pvStack_78;
  int iStack_74;
  longlong alStack_70 [2];
  longlong lStack_60;
  void *pvStack_58;
  int iStack_54;
  
  pvVar4 = (void *)0x0;
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar6 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_60 = (ulonglong)uVar5 << 0x20;
  iStack_54 = iVar7;
  pvStack_58 = pvVar6;
  if (__this->m_BGFrame != (UIImage *)0x0) {
    UVar2 = UIImage::get_Rect((UIImage *)alStack_70,__this->m_BGFrame);
    lStack_60 = alStack_70[0];
    pvStack_58 = (void *)(undefined4)alStack_70[1];
    iStack_54 = alStack_70[1]._4_4_;
    unaff_r6 = __this->m_tipText;
    UnityEngine.Rect::get_width(UVar2,&lStack_60);
    if (unaff_r6 != (FrUIText *)0x0) {
      UVar2._8_8_ = extraout_var._4_8_;
      UVar2.m_YMin = (float)extraout_r0;
      UVar2.m_XMin = (float)extraout_r0;
      pvStack_a0 = in_stack_00000000;
      FrUIText::Set(unaff_r6,font,text,(UnityEngine_Color)UVar2,width_00,method);
      if ((__this->m_tipText != (FrUIText *)0x0) &&
         (__this_00 = FrUIText::get_Font(__this->m_tipText,(void *)0x0), __this_00 != (FrFont *)0x0)
         ) {
        iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
        if (__this->m_tipText != (FrUIText *)0x0) {
          FrUIText::set_AlignStyle(__this->m_tipText,3,(void *)0x0);
          unaff_r6 = (FrUIText *)&lStack_60;
          __this_02 = __this->m_tipText;
          __this_03.m_XMin = UnityEngine.Rect::get_x(UVar2,unaff_r6);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,unaff_r6);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          UnityEngine.Rect::get_height(__this_04,unaff_r6);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_05.m_XMin = -53.0;
          uVar8 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2);
          uVar9 = FloatVectorSub(uVar9,uVar8,2,0x20);
          FloatVectorAdd(uVar9,__this_05._0_8_,2);
          auVar3._0_4_ = UnityEngine.Rect::get_width(__this_05,unaff_r6);
          auVar3._4_12_ = extraout_var_03;
          pvStack_a0 = (void *)uVar8;
          __this_06._0_8_ = auVar3._0_8_;
          __this_06._8_8_ = extraout_var_03._4_8_;
          pvStack_80 = pvVar4;
          uStack_7c = uVar5;
          pvStack_78 = pvVar6;
          iStack_74 = iVar7;
          UnityEngine.Rect::_ctor(__this_06,left,top,width_02,height,&pvStack_80);
          __this = (UIDialog *)0x0;
          if (__this_02 != (FrUIText *)0x0) {
            FrUIText::set_Rect(__this_02,__this_06,pvStack_80);
            return;
          }
        }
      }
    }
  }
  __this_01 = (UIDialog *)func_0x00e899f0();
  __this_07.m_YMin = (float)extraout_var_04._0_4_;
  __this_07.m_Width = (float)extraout_var_04._4_4_;
  __this_07.m_Height = (float)extraout_var_04._8_4_;
  __this_07.m_XMin = extraout_s0;
  text_00->klass = text_00;
  text_00->monitor = __this;
  text_00->length = (int)unaff_r6;
  color_00.r = UnityEngine.Rect::get_width(__this_07,&__this_01->m_textShowRect);
  color_00.g = (float)extraout_var_05._0_4_;
  color_00.b = (float)extraout_var_05._4_4_;
  color_00.a = (float)extraout_var_05._8_4_;
  SetText(__this_01,font_00,text_00,color_00,width_01,alignment,pvStack_a0);
  return;
}
