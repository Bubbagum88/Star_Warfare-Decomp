// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, const MethodInfo* method);
// RVA 0x9b8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               int align,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  longlong *extraout_r0_02;
  void *method_00;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar1;
  System_String *font_00;
  System_String *text_00;
  void *method_01;
  undefined4 unaff_r5;
  UIImage *unaff_r6;
  FrUIText *unaff_r8;
  FrUIText *__this_00;
  longlong *method_02;
  longlong *method_03;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar3 [16];
  UnityEngine_Color color_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  float left;
  float width;
  float left_00;
  float top;
  float top_00;
  float width_00;
  float width_01;
  float height;
  float height_00;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  longlong *plVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 unaff_d10;
  float fVar13;
  undefined4 uVar14;
  undefined8 unaff_d11;
  undefined8 uVar15;
  undefined4 in_stack_00000004;
  int in_stack_0000000c;
  void *pvStack_1b0;
  uint uStack_1ac;
  void *pvStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  longlong lStack_160;
  void *pvStack_158;
  float fStack_154;
  longlong lStack_150;
  void *pvStack_148;
  float fStack_144;
  longlong lStack_140;
  void *pvStack_138;
  float fStack_134;
  longlong lStack_130;
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  uint uStack_11c;
  void *pvStack_118;
  longlong *plStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  FrUIText *pFStack_100;
  longlong *plStack_fc;
  longlong *plStack_f8;
  UITextImage *pUStack_f4;
  undefined4 uStack_f0;
  UIImage *pUStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  longlong *plStack_e0;
  undefined4 uStack_dc;
  int iStack_d4;
  void *pvStack_d0;
  uint uStack_cc;
  void *pvStack_c8;
  longlong *plStack_c4;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  longlong lStack_80;
  void *pvStack_78;
  longlong *plStack_74;
  longlong lStack_70;
  void *pvStack_68;
  longlong *plStack_64;
  longlong lStack_60;
  void *pvStack_58;
  longlong *plStack_54;
  longlong lStack_50;
  void *pvStack_48;
  longlong *plStack_44;
  undefined1 auStack_40 [16];
  
  pvVar4 = (void *)0x0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar10 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &lStack_50;
  method_03 = &lStack_60;
  lStack_70 = (ulonglong)uVar6 << 0x20;
  plStack_64 = plVar10;
  pvStack_68 = pvVar8;
  lStack_50 = (ulonglong)uVar6 << 0x20;
  plStack_44 = plVar10;
  pvStack_48 = pvVar8;
  lStack_60 = (ulonglong)uVar6 << 0x20;
  plStack_54 = plVar10;
  pvStack_58 = pvVar8;
  lStack_80 = (ulonglong)uVar6 << 0x20;
  plStack_74 = plVar10;
  pvStack_78 = pvVar8;
  if (__this->m_Text != (FrUIText *)0x0) {
    unaff_r5 = 0;
    plStack_e0 = method;
    uStack_dc = in_stack_00000004;
    iStack_d4 = 0;
    FrUIText::Set(__this->m_Text,font,text,color,(void *)align);
    unaff_r6 = method;
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,in_stack_0000000c,(void *)0x0);
      unaff_r8 = __this->m_Text;
      UVar2 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),__this);
      lStack_50 = auStack_a0._16_8_;
      pvStack_48 = (void *)auStack_a0._24_4_;
      plStack_44 = (longlong *)auStack_a0._28_4_;
      UnityEngine.Rect::get_x(UVar2,method_02);
      fVar11 = (__this->m_offset).x;
      UVar2 = UIImage::get_Rect((UIImage *)auStack_a0,__this);
      lStack_60 = auStack_a0._0_8_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      plStack_54 = (longlong *)auStack_a0._12_4_;
      UnityEngine.Rect::get_y(UVar2,method_03);
      fVar13 = (__this->m_offset).y;
      UVar2 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),__this);
      lStack_70 = auStack_c0._16_8_;
      pvStack_68 = (void *)auStack_c0._24_4_;
      plStack_64 = (longlong *)auStack_c0._28_4_;
      UnityEngine.Rect::get_width(UVar2,&lStack_70);
      unaff_r6 = (UIImage *)auStack_c0;
      UVar2 = UIImage::get_Rect(unaff_r6,__this);
      unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar11),2);
      unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar13),2);
      lStack_80 = auStack_c0._0_8_;
      pvStack_78 = (void *)auStack_c0._8_4_;
      plStack_74 = (longlong *)auStack_c0._12_4_;
      UVar2.m_XMin = UnityEngine.Rect::get_height(UVar2,&lStack_80);
      UVar2.m_YMin = (float)extraout_var._0_4_;
      UVar2.m_Width = (float)extraout_var._4_4_;
      UVar2.m_Height = (float)extraout_var._8_4_;
      uStack_dc = 0;
      plStack_e0 = extraout_r0_02;
      pvStack_d0 = pvVar4;
      uStack_cc = uVar6;
      pvStack_c8 = pvVar8;
      plStack_c4 = plVar10;
      UnityEngine.Rect::_ctor(UVar2,left,top,width_00,height,&pvStack_d0);
      unaff_r5 = extraout_r0_00;
      method_02 = extraout_r0_02;
      method_03 = extraout_r0_01;
      if (unaff_r8 != (FrUIText *)0x0) {
        plStack_e0 = plStack_c4;
        uStack_dc = 0;
        FrUIText::set_Rect(unaff_r8,UVar2,pvStack_d0);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  method_00 = (void *)func_0x00e899f0();
  uStack_e4 = 0x9fa07;
  pvVar5 = (void *)0x0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar9 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar11 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_150 = (ulonglong)uVar7 << 0x20;
  fStack_144 = fVar11;
  pvStack_148 = pvVar9;
  lStack_130 = (ulonglong)uVar7 << 0x20;
  fStack_124 = fVar11;
  pvStack_128 = pvVar9;
  lStack_140 = (ulonglong)uVar7 << 0x20;
  fStack_134 = fVar11;
  pvStack_138 = pvVar9;
  lStack_160 = (ulonglong)uVar7 << 0x20;
  fStack_154 = fVar11;
  pvStack_158 = pvVar9;
  pvStack_120 = pvVar4;
  uStack_11c = uVar6;
  pvStack_118 = pvVar8;
  plStack_114 = plVar10;
  uStack_110 = unaff_d10;
  uStack_108 = unaff_d11;
  pFStack_100 = unaff_r8;
  plStack_fc = method_02;
  plStack_f8 = method_03;
  pUStack_f4 = __this;
  uStack_f0 = unaff_r5;
  pUStack_ec = unaff_r6;
  puStack_e8 = auStack_40 + 0x38;
  if (*(FrUIText **)((int)method_00 + 0x3c) != (FrUIText *)0x0) {
    auVar3._4_12_ = extraout_var_00;
    auVar3._0_4_ = pvStack_d0;
    color_00._0_8_ = auVar3._0_8_;
    color_00._8_8_ = extraout_var_00._4_8_;
    FrUIText::Set(*(FrUIText **)((int)method_00 + 0x3c),font_00,text_00,color_00,width,method_01);
    if (*(FrUIText **)((int)method_00 + 0x3c) != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(*(FrUIText **)((int)method_00 + 0x3c),iStack_d4,(void *)0x0);
      __this_00 = *(FrUIText **)((int)method_00 + 0x3c);
      UVar2 = UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),method_00);
      lStack_130 = auStack_180._16_8_;
      pvStack_128 = (void *)auStack_180._24_4_;
      fStack_124 = (float)auStack_180._28_4_;
      UnityEngine.Rect::get_x(UVar2,&lStack_130);
      uVar12 = *(undefined4 *)((int)method_00 + 0x60);
      UVar2 = UIImage::get_Rect((UIImage *)auStack_180,method_00);
      lStack_140 = auStack_180._0_8_;
      pvStack_138 = (void *)auStack_180._8_4_;
      fStack_134 = (float)auStack_180._12_4_;
      UnityEngine.Rect::get_y(UVar2,&lStack_140);
      uVar14 = *(undefined4 *)((int)method_00 + 100);
      UVar2 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),method_00);
      lStack_150 = auStack_1a0._16_8_;
      pvStack_148 = (void *)auStack_1a0._24_4_;
      fStack_144 = (float)auStack_1a0._28_4_;
      UnityEngine.Rect::get_width(UVar2,&lStack_150);
      UVar2 = UIImage::get_Rect((UIImage *)auStack_1a0,method_00);
      FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                     CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar12),2);
      FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                     CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar14),2);
      lStack_160 = auStack_1a0._0_8_;
      pvStack_158 = (void *)auStack_1a0._8_4_;
      fStack_154 = (float)auStack_1a0._12_4_;
      __this_01.m_XMin = UnityEngine.Rect::get_height(UVar2,&lStack_160);
      __this_01.m_YMin = (float)extraout_var_01._0_4_;
      __this_01.m_Width = (float)extraout_var_01._4_4_;
      __this_01.m_Height = (float)extraout_var_01._8_4_;
      pvStack_1b0 = pvVar5;
      uStack_1ac = uVar7;
      pvStack_1a8 = pvVar9;
      fStack_1a4 = fVar11;
      UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_01,height_00,&pvStack_1b0);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,__this_01,pvStack_1b0);
        if (*(UIControl **)((int)method_00 + 0x3c) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)((int)method_00 + 0x3c),method_00,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar15 + 0x3c);
  uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar1);
  if (iVar1 == 0) {
    uVar15 = func_0x00e899f0();
  }
  *(int *)((int)uVar15 + 0x40) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}
