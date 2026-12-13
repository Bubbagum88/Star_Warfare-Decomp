// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x2777f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextAlignment(UIDialog *__this,int buttonId,int type,void *method)

{
  int iVar1;
  UIDialogButton *pUVar2;
  float fVar3;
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
  void *pvVar4;
  FrUIText *__this_03;
  float extraout_s0;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  undefined1 auVar6 [16];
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
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvStack_b0;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  
  pUVar2 = __this->m_ownBtn;
  if (pUVar2 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar2->mButtonNum <= buttonId) {
    return;
  }
  __this_03 = pUVar2->mButtons;
  if (__this_03 != (FrUIText *)0x0) {
    if ((uint)__this_03->m_Id <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar3 = (&(__this_03->m_Rect).m_XMin)[buttonId];
    if (fVar3 != 0.0) {
      iVar1 = *(int *)((int)fVar3 + 0x4c);
      if (iVar1 == 0) {
        uVar8 = func_0x00e899f0(0,type,0);
        type = (int)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)uVar8;
      }
      *(int *)(iVar1 + 100) = type;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  pvVar4 = (void *)uVar8;
  method_01 = (void *)0x0;
  if (*(void **)((int)pvVar4 + 0x44) != (void *)0x0) {
    UVar5 = UIImage::get_Rect((UIImage *)auStack_80,*(void **)((int)pvVar4 + 0x44));
    __this_03 = *(FrUIText **)((int)pvVar4 + 0x50);
    UnityEngine.Rect::get_width(UVar5,auStack_70);
    if (__this_03 != (FrUIText *)0x0) {
      UVar5._8_8_ = extraout_var._4_8_;
      UVar5.m_YMin = (float)extraout_r0;
      UVar5.m_XMin = (float)extraout_r0;
      FrUIText::Set(__this_03,(System_String *)((ulonglong)uVar8 >> 0x20),text,
                    (UnityEngine_Color)UVar5,width,method_00);
      pvStack_b0 = unaff_r4;
      if ((*(FrUIText **)((int)pvVar4 + 0x50) != (FrUIText *)0x0) &&
         (__this_00 = FrUIText::get_Font(*(FrUIText **)((int)pvVar4 + 0x50),(void *)0x0),
         __this_00 != (FrFont *)0x0)) {
        iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
        if (*(FrUIText **)((int)pvVar4 + 0x50) != (FrUIText *)0x0) {
          FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar4 + 0x50),3,(void *)0x0);
          __this_03 = (FrUIText *)auStack_70;
          __this_02 = *(FrUIText **)((int)pvVar4 + 0x50);
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar5,__this_03);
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
          uVar8 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2);
          uVar7 = FloatVectorSub(uVar7,uVar8,2,0x20);
          FloatVectorAdd(uVar7,__this_06._0_8_,2);
          auVar6._0_4_ = UnityEngine.Rect::get_width(__this_06,__this_03);
          auVar6._4_12_ = extraout_var_03;
          pvStack_b0 = (void *)uVar8;
          __this_07._0_8_ = auVar6._0_8_;
          __this_07._8_8_ = extraout_var_03._4_8_;
          UnityEngine.Rect::_ctor(__this_07,left,top,width_01,height,auStack_90);
          pvVar4 = (void *)0x0;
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
  text_00->monitor = pvVar4;
  text_00->length = (int)__this_03;
  color.r = UnityEngine.Rect::get_width(__this_08,&__this_01->m_textShowRect);
  color.g = (float)extraout_var_05._0_4_;
  color.b = (float)extraout_var_05._4_4_;
  color.a = (float)extraout_var_05._8_4_;
  SetText(__this_01,font,text_00,color,width_00,alignment,pvStack_b0);
  return;
}
