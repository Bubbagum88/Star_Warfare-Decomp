// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, int32_t alignment, const MethodInfo* method);
// RVA 0x243fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,float width,int alignment,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  FrFont *pFVar1;
  int iVar2;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  FrUIText *__this_00;
  UnityEngine_Rect *method_00;
  undefined1 auVar3 [16];
  UnityEngine_Color color_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect value_00;
  undefined1 extraout_var_05 [12];
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar4;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  method_00 = &__this->m_textShowRect;
  pvStack_50 = (void *)method_00->m_XMin;
  fStack_4c = (__this->m_textShowRect).m_YMin;
  fStack_48 = (__this->m_textShowRect).m_Width;
  fStack_44 = (__this->m_textShowRect).m_Height;
  if (__this->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(__this->m_text,in_stack_00000010,(void *)0x0);
    if (__this->m_text != (FrUIText *)0x0) {
      auVar3._4_12_ = color._4_12_;
      auVar3._0_4_ = in_stack_0000000c;
      color_00._0_8_ = auVar3._0_8_;
      color_00._8_8_ = color._8_8_;
      FrUIText::Set(__this->m_text,font,text,color_00,width_00,(void *)alignment);
      if (__this->m_text != (FrUIText *)0x0) {
        __this_01.m_XMin = FrUIText::get_GetTextHeight(__this->m_text,(void *)0x0);
        __this_01.m_YMin = (float)extraout_var._0_4_;
        __this_01.m_Width = (float)extraout_var._4_4_;
        __this_01.m_Height = (float)extraout_var._8_4_;
        UnityEngine.Rect::get_height(__this_01,&pvStack_50);
        value._8_8_ = extraout_var_00._4_8_;
        value.m_YMin = extraout_r0_00;
        value.m_XMin = extraout_r0_00;
        if (extraout_r0_00 <= extraout_r0) {
          __this->m_useScroller = true;
          if (in_stack_00000010 == 3) {
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(__this->m_text,1,(void *)0x0);
          }
        }
        else {
          __this->m_useScroller = false;
        }
        if (__this->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(__this->m_text,value,(void *)(__this->m_textShowRect).m_XMin);
          if (__this->m_useScroller == false) {
            UnityEngine.Rect::get_height(value,method_00);
            if ((__this->m_text == (FrUIText *)0x0) ||
               (pFVar1 = FrUIText::get_Font(__this->m_text,(void *)0x0), pFVar1 == (FrFont *)0x0))
            goto LAB_002481ea;
            iVar2 = FrFont::get_CellHeight(pFVar1,(void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(__this->m_text,(void *)0x0);
            uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            uVar4 = FloatVectorAdd(uVar4,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            SetScroller(__this,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),extraout_var_05._4_4_,
                        (void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)__this->m_text,(void *)0x0);
          }
          else {
            __this_00 = __this->m_text;
            __this_02.m_XMin = UnityEngine.Rect::get_x(value,&pvStack_50);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,method_00);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_r0_02,extraout_r0_02),2);
            FloatVectorSub(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
            __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&pvStack_50);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStack_60 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_05,left,top,width_01,height,&pvStack_60);
            if (__this_00 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_00,__this_05,pvStack_60);
            UnityEngine.Rect::get_height(__this_05,method_00);
            if ((__this->m_text == (FrUIText *)0x0) ||
               (pFVar1 = FrUIText::get_Font(__this->m_text,(void *)0x0), pFVar1 == (FrFont *)0x0))
            goto LAB_002481ea;
            iVar2 = FrFont::get_CellHeight(pFVar1,(void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(__this->m_text,(void *)0x0);
            uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            value_00._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            value_00._8_8_ = FloatVectorAdd(uVar4,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            SetScroller(__this,(float)value_00._0_8_,(float)((ulonglong)value_00._0_8_ >> 0x20),
                        (float)value_00._8_8_,(void *)0x0);
            if (__this->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)__this->m_scroller,value_00,pvStack_50);
          }
          if (__this->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStack_70,__this->m_text);
            (__this->m_textPos).m_XMin = (float)pvStack_70;
            (__this->m_textPos).m_YMin = (float)pvStack_6c;
            (__this->m_textPos).m_Width = (float)pvStack_68;
            (__this->m_textPos).m_Height = fStack_64;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  *(undefined1 *)(iVar2 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar2 + 0x2b4) = extraout_r2;
  return;
}
