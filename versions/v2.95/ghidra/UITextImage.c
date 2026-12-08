// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextImage___ctor (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9b5b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::_ctor(UITextImage *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  FrUIText *__this_00;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c814 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37c);
    method = PTR_DAT_0127d3cc;
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c814 = '\x01';
  }
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224,method);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_Text = __this_00;
  puVar1 = PTR_DAT_0127d3cc;
  iVar3 = *(int *)PTR_DAT_0127d3cc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = **(undefined8 **)(iVar3 + 0x50);
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  (__this->m_NormalColor).r = (float)(int)uVar4;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar5;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x10);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  (__this->m_PressedColor).r = (float)(int)uVar4;
  (__this->m_PressedColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_PressedColor).b = (float)(int)uVar5;
  (__this->m_PressedColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_offset).x = fStack_1c;
  (__this->m_offset).y = fStack_18;
  UIImage::_ctor((UIImage *)__this,(void *)0x0);
  return;
}



// void UITextImage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x9b678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float r;
  float in_s5;
  float extraout_s5;
  float g;
  float in_s6;
  float extraout_s6;
  float b;
  float in_s7;
  float extraout_s7;
  float a;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c818 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37c);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c818 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_40);
  puVar1 = PTR_DAT_0127d3cc;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3cc + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(in_q0,r,g,b,a,&uStack_50);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FrUIText *__this_00;
  UnityEngine_Rect UVar1;
  undefined1 extraout_var [12];
  float left;
  float top;
  float width;
  float height;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  undefined8 unaff_d10;
  float fVar7;
  undefined8 unaff_d11;
  undefined8 uVar8;
  void *pvStack_d0;
  uint uStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  longlong lStack_50;
  void *pvStack_48;
  float fStack_44;
  
  pvVar2 = (void *)0x0;
  uVar3 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar5 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar3 << 0x20;
  fStack_64 = fVar5;
  pvStack_68 = pvVar4;
  lStack_50 = (ulonglong)uVar3 << 0x20;
  fStack_44 = fVar5;
  pvStack_48 = pvVar4;
  lStack_60 = (ulonglong)uVar3 << 0x20;
  fStack_54 = fVar5;
  pvStack_58 = pvVar4;
  lStack_80 = (ulonglong)uVar3 << 0x20;
  fStack_74 = fVar5;
  pvStack_78 = pvVar4;
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::Set(__this->m_Text,font,text,color,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_00 = __this->m_Text;
      UVar1 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),__this);
      lStack_50 = auStack_a0._16_8_;
      pvStack_48 = (void *)auStack_a0._24_4_;
      fStack_44 = (float)auStack_a0._28_4_;
      UnityEngine.Rect::get_x(UVar1,&lStack_50);
      fVar6 = (__this->m_offset).x;
      UVar1 = UIImage::get_Rect((UIImage *)auStack_a0,__this);
      lStack_60 = auStack_a0._0_8_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      fStack_54 = (float)auStack_a0._12_4_;
      UnityEngine.Rect::get_y(UVar1,&lStack_60);
      fVar7 = (__this->m_offset).y;
      UVar1 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),__this);
      lStack_70 = auStack_c0._16_8_;
      pvStack_68 = (void *)auStack_c0._24_4_;
      fStack_64 = (float)auStack_c0._28_4_;
      UnityEngine.Rect::get_width(UVar1,&lStack_70);
      UVar1 = UIImage::get_Rect((UIImage *)auStack_c0,__this);
      FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                     CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar6),2);
      FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                     CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar7),2);
      lStack_80 = auStack_c0._0_8_;
      pvStack_78 = (void *)auStack_c0._8_4_;
      fStack_74 = (float)auStack_c0._12_4_;
      UVar1.m_XMin = UnityEngine.Rect::get_height(UVar1,&lStack_80);
      UVar1.m_YMin = (float)extraout_var._0_4_;
      UVar1.m_Width = (float)extraout_var._4_4_;
      UVar1.m_Height = (float)extraout_var._8_4_;
      pvStack_d0 = pvVar2;
      uStack_cc = uVar3;
      pvStack_c8 = pvVar4;
      fStack_c4 = fVar5;
      UnityEngine.Rect::_ctor(UVar1,left,top,width,height,&pvStack_d0);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,UVar1,pvStack_d0);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  UIImage::get_Rect((UIImage *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  return;
}



// UnityEngine_Rect_o UITextImage__get_Rect (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9b8a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITextImage::get_Rect(UITextImage *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIImage::get_Rect((UIImage *)__this,method);
  return UVar1;
}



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



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, float width, const MethodInfo* method);
// RVA 0x9ba08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               int align,float width,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar1;
  FrUIText *__this_00;
  undefined1 auVar2 [16];
  UnityEngine_Color color_00;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  float left;
  float top;
  float width_00;
  float height;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d10;
  float fVar9;
  undefined8 unaff_d11;
  undefined8 uVar10;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  void *pvStack_d0;
  uint uStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  longlong lStack_80;
  void *pvStack_78;
  float fStack_74;
  longlong lStack_70;
  void *pvStack_68;
  float fStack_64;
  longlong lStack_60;
  void *pvStack_58;
  float fStack_54;
  longlong lStack_50;
  void *pvStack_48;
  float fStack_44;
  
  pvVar4 = (void *)0x0;
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar6 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar7 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_70 = (ulonglong)uVar5 << 0x20;
  fStack_64 = fVar7;
  pvStack_68 = pvVar6;
  lStack_50 = (ulonglong)uVar5 << 0x20;
  fStack_44 = fVar7;
  pvStack_48 = pvVar6;
  lStack_60 = (ulonglong)uVar5 << 0x20;
  fStack_54 = fVar7;
  pvStack_58 = pvVar6;
  lStack_80 = (ulonglong)uVar5 << 0x20;
  fStack_74 = fVar7;
  pvStack_78 = pvVar6;
  if (__this->m_Text != (FrUIText *)0x0) {
    auVar2._4_12_ = color._4_12_;
    auVar2._0_4_ = in_stack_00000010;
    color_00._0_8_ = auVar2._0_8_;
    color_00._8_8_ = color._8_8_;
    FrUIText::Set(__this->m_Text,font,text,color_00,width,(void *)align);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,in_stack_0000000c,(void *)0x0);
      __this_00 = __this->m_Text;
      UVar3 = UIImage::get_Rect((UIImage *)(auStack_a0 + 0x10),__this);
      lStack_50 = auStack_a0._16_8_;
      pvStack_48 = (void *)auStack_a0._24_4_;
      fStack_44 = (float)auStack_a0._28_4_;
      UnityEngine.Rect::get_x(UVar3,&lStack_50);
      fVar8 = (__this->m_offset).x;
      UVar3 = UIImage::get_Rect((UIImage *)auStack_a0,__this);
      lStack_60 = auStack_a0._0_8_;
      pvStack_58 = (void *)auStack_a0._8_4_;
      fStack_54 = (float)auStack_a0._12_4_;
      UnityEngine.Rect::get_y(UVar3,&lStack_60);
      fVar9 = (__this->m_offset).y;
      UVar3 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),__this);
      lStack_70 = auStack_c0._16_8_;
      pvStack_68 = (void *)auStack_c0._24_4_;
      fStack_64 = (float)auStack_c0._28_4_;
      UnityEngine.Rect::get_width(UVar3,&lStack_70);
      UVar3 = UIImage::get_Rect((UIImage *)auStack_c0,__this);
      FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                     CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar8),2);
      FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                     CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar9),2);
      lStack_80 = auStack_c0._0_8_;
      pvStack_78 = (void *)auStack_c0._8_4_;
      fStack_74 = (float)auStack_c0._12_4_;
      UVar3.m_XMin = UnityEngine.Rect::get_height(UVar3,&lStack_80);
      UVar3.m_YMin = (float)extraout_var._0_4_;
      UVar3.m_Width = (float)extraout_var._4_4_;
      UVar3.m_Height = (float)extraout_var._8_4_;
      pvStack_d0 = pvVar4;
      uStack_cc = uVar5;
      pvStack_c8 = pvVar6;
      fStack_c4 = fVar7;
      UnityEngine.Rect::_ctor(UVar3,left,top,width_00,height,&pvStack_d0);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,UVar3,pvStack_d0);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar10 + 0x3c);
  uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),iVar1);
  if (iVar1 == 0) {
    uVar10 = func_0x00e899f0();
  }
  *(int *)((int)uVar10 + 0x40) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}



// void UITextImage__SetTextLineSpacing (UITextImage_o* __this, float lineSpacing, const MethodInfo* method);
// RVA 0x9bb6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextLineSpacing(UITextImage *__this,float lineSpacing,void *method)

{
  FrUIText *pFVar1;
  undefined8 uVar2;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    uVar2 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar2 >> 0x20);
    pFVar1 = (FrUIText *)uVar2;
  }
  pFVar1->m_LineSpacing = (float)method;
  return;
}



// void UITextImage__SetTextOffset (UITextImage_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x9bb84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextOffset(UITextImage *__this,float x,float y,void *method)

{
  UnityEngine_Vector2 __this_00;
  float in_s2;
  float in_s3;
  float fStack_14;
  float fStack_10;
  
  fStack_10 = 0.0;
  fStack_14 = 0.0;
  __this_00.y = y;
  __this_00.x = x;
  UnityEngine.Vector2::_ctor(__this_00,in_s2,in_s3,&fStack_14);
  (__this->m_offset).x = fStack_14;
  (__this->m_offset).y = fStack_10;
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x9bba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText(UITextImage *__this,System_String *text,void *method)

{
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
  FrUIText *pFVar7;
  undefined4 uVar8;
  int iVar9;
  System_String *pSVar10;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar11;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar13;
  UnityEngine_Rect *method_00;
  undefined4 uVar14;
  int iVar15;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar16;
  float fVar17;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  System_String *extraout_r1;
  float fVar18;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  FrFont *pFVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  bool bVar26;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 in_s1;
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
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 in_s3;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pFVar7 = __this->m_Text;
  if (pFVar7 == (FrUIText *)0x0) {
    pFVar7 = (FrUIText *)func_0x00e899f0();
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  pFVar7->m_Text = text;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d,text,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  pFVar7->m_SpriteSet = (void *)0x0;
  iVar9 = *(int *)puVar6;
  fVar27 = pFVar7->m_LineSpacing;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar29 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar9 + 0x50)),
                           CONCAT44(in_s1,pFVar7->m_zoom),2,0x20);
  uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar27),uVar29,2,0x20);
  pFVar7->m_LineSpacing = (float)uVar29;
  bVar26 = pFVar7->m_Font == (FrFont *)0x0;
  pSVar10 = (System_String *)0x0;
  if (!bVar26) {
    pSVar10 = pFVar7->m_Text;
  }
  if (bVar26 || pSVar10 == (System_String *)0x0) {
    return;
  }
  iVar9 = System.String::get_Length(pSVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar9 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar10 = pFVar7->m_Text;
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  pvVar11 = (void *)func_0x00e860a0(uVar8,1);
  if (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar11 + 0x10) = 10;
    if (pSVar10 != (System_String *)0x0) {
      pvVar11 = System.String::Split(pSVar10,pvVar11,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar8 = extraout_s1_02;
      uVar14 = extraout_s3_02;
      if (pFVar7->m_bIsAutoLine == false) {
        if (pvVar11 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)((int)pvVar11 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar8);
          uVar8 = extraout_s1_06;
          uVar14 = extraout_s3_05;
        }
      }
      else {
        if (pvVar11 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          pvVar12 = (void *)func_0x00e860a0(uVar8,1);
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar12 + 0x10) = 0x20;
          pSVar10 = *(System_String **)((int)pvVar11 + uVar19 * 4 + 0x10);
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pvVar12 = System.String::Split(pSVar10,pvVar12,(void *)0x0);
          fVar27 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          uVar23 = 0;
          uVar29 = 0;
          pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar23 < (int)*(uint *)((int)pvVar12 + 0xc)) {
            pFVar22 = pFVar7->m_Font;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
              func_0x00e89b48();
              fVar27 = (float)func_0x00e89944();
            }
            if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar22,*(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),fVar27,
                       (void *)pFVar7->m_CharacterSpacing);
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,pFVar7->m_zoom),2,0x20);
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_04,pFVar7->m_TextWidth),unaff_d11,2,0x20);
            uVar29 = FloatVectorAdd(uVar29,uVar28,2);
            if ((float)uVar29 <= (float)uVar30) {
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48((float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,pSVar10,
                                   *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
              pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              bVar26 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),
                                  pSVar10,(void *)0x0);
              if (bVar26) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar10);
              }
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar10 = *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10);
              uVar29 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
            if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),pFVar7->m_CharacterSpacing);
            FrFont::GetTextWidth(pFVar7->m_Font,*(System_String **)puVar5,method_01);
            fVar27 = pFVar7->m_zoom;
            uVar30 = FloatVectorAdd(uVar29,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar27),2,0x20);
            uVar29 = FloatVectorAdd(uVar30,uVar29,2);
          }
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),pSVar10,
                              (void *)0x0);
          if (bVar26) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar10);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar9 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar13 = (*(code *)*puStack_64)(uStack_68);
            if (iVar13 <= iVar9) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar8);
            iVar9 = iVar9 + 1;
          }
          uVar8 = extraout_s1_05;
          uVar14 = extraout_s3_04;
        }
      }
      if (pFVar7->m_Font != (FrFont *)0x0) {
        uVar29 = FixedToFP(CONCAT44(uVar14,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar30 = FloatVectorAdd(uVar29,CONCAT44(uVar8,pFVar7->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar8 = (*(code *)*puStack_64)(uStack_68);
          uVar29 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar29 = FloatVectorMult(uVar30,uVar29,2,0x20);
          pFVar7->m_TextHeight = (float)uVar29;
          pFVar22 = pFVar7->m_Font;
          if (pFVar22 != (FrFont *)0x0) {
            uVar8 = ___divsi3((float)uVar29,(int)((ulonglong)uVar29 >> 0x20),pFVar22->_texWidth,
                              pFVar22->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &pFVar7->m_Rect;
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar13 = (*(code *)*puStack_64)(uStack_68);
              if (iVar13 <= iVar9) break;
              iVar13 = iVar9 + 1;
              uVar29 = 0;
              uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iStack_e0 = 0;
              uVar28 = FloatVectorMult(uVar30,uVar28,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                iVar15 = System.String::get_Length(pSVar10,(void *)0x0);
                if (iVar15 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar10,iStack_e0,(void *)0x0);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pFVar7->m_Font,c,method_02);
                pFVar22 = pFVar7->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pFVar7->m_zoom);
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar22->_cellWidth;
                iVar24 = pFVar22->_cellHeight;
                uVar37 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar37;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar37 >> 0x20));
                iVar15 = ___divmodsi4(c - 0x20,uVar8,&iStack_dc);
                iVar24 = iVar24 * iVar15;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar24,iVar24);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar27 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = pFVar7->m_Font->_cellWidth;
                iVar15 = *(int *)puVar6;
                uVar14 = extraout_s1_09;
                uVar20 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar6;
                  fVar27 = extraout_s0_01;
                  uVar14 = extraout_s1_10;
                  uVar20 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pFVar7->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar15 + 0x50));
                __this_05.m_YMin = (float)uVar14;
                __this_05.m_XMin = fVar27;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar16;
                fVar27 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar27;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = iVar24 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
                uVar37 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                fStack_ac = 0.0;
                uVar34 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar35 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar37 = FloatVectorAdd(uVar37,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar37 = FPToFixed(uVar37,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar37 = FixedToFP(uVar37,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar31,uVar32,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b0);
                (__this_11->m_Position).x = fStack_b0;
                (__this_11->m_Position).y = fStack_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_11,pFVar22->_cellHeight),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s1_13,pFVar22->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar31 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar31,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar37,CONCAT44(extraout_s3_11,pFVar7->m_zoom),2,0x20);
                uVar37 = FloatVectorMult(CONCAT44(extraout_s3_11,pFVar7->m_zoom),uVar31,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b8);
                (__this_11->m_Size).x = fStack_b8;
                (__this_11->m_Size).y = fStack_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar22->_Material;
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,pFVar22->_cellWidth),0,0,0,0x20);
                uVar14 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar37 = FixedToFP(CONCAT44(height,pFVar22->_cellHeight),0,0,0,0x20);
                fVar17 = (float)uVar37;
                __this_07.m_Width = (float)(int)uVar31;
                __this_07.m_XMin = (float)(int)uVar37;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar37 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar31 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),
                           (float)pFVar22->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar27 = (pFVar7->m_Color).a;
                fVar16 = (pFVar7->m_Color).r;
                fVar18 = (pFVar7->m_Color).g;
                (__this_11->m_Color).b = (pFVar7->m_Color).b;
                (__this_11->m_Color).a = fVar27;
                (__this_11->m_Color).r = fVar16;
                (__this_11->m_Color).g = fVar18;
                fVar27 = uStack_c0._4_4_;
                if (pFVar7->m_Clip != false) {
                  fVar17 = (pFVar7->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(pFVar7->m_ClipRect).m_XMin);
                  fVar27 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar37 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar27,fVar17,uVar14);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_07,pFVar7->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar29 = FloatVectorAdd(uVar29,uVar37,2);
              }
              iVar9 = iVar13;
            }
            iVar9 = pFVar7->m_AlignStyle;
            if (iVar9 == 1 || iVar9 == 3) {
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing_00,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_70._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,pFVar7->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = pFVar7->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar27 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar29,2,0x20);
                if (pFVar7->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar27;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar15 = pFVar7->m_Font->_cellHeight;
                  iVar13 = *(int *)puVar6;
                  uVar8 = extraout_s1_19;
                  fVar27 = extraout_s3_16;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar6;
                    uVar8 = extraout_s1_20;
                    fVar27 = extraout_s3_17;
                  }
                  uVar30 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(fVar27,**(undefined4 **)(iVar13 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (pFVar7->m_Rect).m_Width;
                  uStack_90._4_4_ = (pFVar7->m_Rect).m_Height;
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar8,pFVar7->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar8;
                  __this_02.m_XMin = pFVar7->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar13 + 0x50);
                  __this_02.m_Height = fVar27;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar30,2,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar30 = FloatVectorAdd(uVar28,uVar30,2);
                  uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar30 = 0;
                }
                if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
                uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_104 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar28 = FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar15 + 0x20)),
                                         uVar30,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStack_d0);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar13;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_a0._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,pFVar7->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = pFVar7->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar10 == (System_String *)0x0) goto LAB_000f101e;
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar29,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_f0 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar13;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar8 = (*(code *)*puStack_64)(uStack_68);
              uVar14 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar14);
              pvVar11 = (void *)func_0x00e860a0(uVar14,uVar8);
              pFVar7->m_SpriteSet = pvVar11;
              puVar6 = PTR_DAT_0127d8b0;
              iVar9 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar9 - 4;
                if (iVar13 <= (int)uVar19) {
                  return;
                }
                piVar25 = pFVar7->m_SpriteSet;
                uVar29 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar29;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar29 >> 0x20));
                if (piVar25 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar25[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar25 + 0x18),__this_12->klass),
                   iVar13 == 0)) goto LAB_000f1016;
                piVar25[iVar9] = (int)__this_12;
                pvVar11 = pFVar7->m_SpriteSet;
                if (pvVar11 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar11 + iVar9 * 4);
                if (iVar13 == 0) goto LAB_000f0ff8;
                iVar13 = *(int *)(iVar13 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar8 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar13 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar13);
                (*(code *)*puStack_64)(uStack_68,uVar8);
                iVar9 = iVar9 + 1;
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



// void UITextImage__SetTextColor (UITextImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9bbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextColor(UITextImage *__this,UnityEngine_Color color,void *method)

{
  UIImage *__this_00;
  UIImage *__this_01;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  UIImage *pUStack_54;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UIImage *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  if (__this->m_Text != (FrUIText *)0x0) {
    iStack_14 = 0;
    FrUIText::SetColor(__this->m_Text,color,method);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_1c = 0x9fbdf;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  UIImage::Draw(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2c,5);
    (*(code *)*puStack_28)(uStack_2c);
    return;
  }
  __this_01 = (UIImage *)func_0x00e899f0();
  uStack_30 = 0x9fc0b;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_20;
  UIImage::Destory(__this_01,(void *)0x0);
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_40,7);
    (*(code *)*puStack_3c)(uStack_40);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_54 = __this_01;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_5c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_58)(uStack_5c,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_88,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_84)
            (uVar1,uStack_88,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_5c,
             puStack_84);
  return;
}



// void UITextImage__Draw (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9bbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Draw(UITextImage *__this,void *method)

{
  UIImage *__this_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  UIImage *pUStack_3c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UITextImage *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UIImage::Draw((UIImage *)__this,(void *)0x0);
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_18 = 0x9fc0b;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIImage::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_3c = __this_00;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_44,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_40)(uStack_44,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_70,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_6c)
            (uVar1,uStack_70,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_44,
             puStack_6c);
  return;
}



// void UITextImage__Destory (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x9bc0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Destory(UITextImage *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UITextImage *pUStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIImage::Destory((UIImage *)__this,(void *)0x0);
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_28 = __this;
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_5c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_58)
            (uVar1,uStack_5c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_30,
             puStack_58);
  return;
}



// void UITextImage__DrawSprite (UITextImage_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x9bc38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::DrawSprite(UITextImage *__this,UISpriteX *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c81c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c81c = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UITextImage__SendEvent (UITextImage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9bc98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SendEvent
               (UITextImage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c820 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c820 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_Parent == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  return;
}



// void UITextImage__Add (UITextImage_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x9bd1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Add(UITextImage *__this,UIControl *control,void *method)

{
  return;
}



// void UITextImage__set_Rect (UITextImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x9bd20

/* WARNING: Removing unreachable block (ram,0x000f0208) */
/* WARNING: Removing unreachable block (ram,0x000f0238) */
/* WARNING: Removing unreachable block (ram,0x000f02e4) */
/* WARNING: Removing unreachable block (ram,0x000f0322) */
/* WARNING: Removing unreachable block (ram,0x000f0326) */
/* WARNING: Removing unreachable block (ram,0x000f032e) */
/* WARNING: Removing unreachable block (ram,0x000f034e) */
/* WARNING: Removing unreachable block (ram,0x000f0350) */
/* WARNING: Removing unreachable block (ram,0x000f0352) */
/* WARNING: Removing unreachable block (ram,0x000f0356) */
/* WARNING: Removing unreachable block (ram,0x000f0362) */
/* WARNING: Removing unreachable block (ram,0x000f03b8) */
/* WARNING: Removing unreachable block (ram,0x000f03bc) */
/* WARNING: Removing unreachable block (ram,0x000f03c4) */
/* WARNING: Removing unreachable block (ram,0x000f03ce) */
/* WARNING: Removing unreachable block (ram,0x000f06f4) */
/* WARNING: Removing unreachable block (ram,0x000f0700) */
/* WARNING: Removing unreachable block (ram,0x000f0724) */
/* WARNING: Removing unreachable block (ram,0x000f072a) */
/* WARNING: Removing unreachable block (ram,0x000f072c) */
/* WARNING: Removing unreachable block (ram,0x000f0734) */
/* WARNING: Removing unreachable block (ram,0x000f073a) */
/* WARNING: Removing unreachable block (ram,0x000f070a) */
/* WARNING: Removing unreachable block (ram,0x000f03e6) */
/* WARNING: Removing unreachable block (ram,0x000f03ee) */
/* WARNING: Removing unreachable block (ram,0x000f042e) */
/* WARNING: Removing unreachable block (ram,0x000f0436) */
/* WARNING: Removing unreachable block (ram,0x000f044c) */
/* WARNING: Removing unreachable block (ram,0x000f0454) */
/* WARNING: Removing unreachable block (ram,0x000f046e) */
/* WARNING: Removing unreachable block (ram,0x000f0472) */
/* WARNING: Removing unreachable block (ram,0x000f047a) */
/* WARNING: Removing unreachable block (ram,0x000f048a) */
/* WARNING: Removing unreachable block (ram,0x000f04a4) */
/* WARNING: Removing unreachable block (ram,0x000f04aa) */
/* WARNING: Removing unreachable block (ram,0x000f04ae) */
/* WARNING: Removing unreachable block (ram,0x000f04b6) */
/* WARNING: Removing unreachable block (ram,0x000f04f4) */
/* WARNING: Removing unreachable block (ram,0x000f04fc) */
/* WARNING: Removing unreachable block (ram,0x000f0506) */
/* WARNING: Removing unreachable block (ram,0x000f050e) */
/* WARNING: Removing unreachable block (ram,0x000f0516) */
/* WARNING: Removing unreachable block (ram,0x000f0578) */
/* WARNING: Removing unreachable block (ram,0x000f0582) */
/* WARNING: Removing unreachable block (ram,0x000f058a) */
/* WARNING: Removing unreachable block (ram,0x000f0598) */
/* WARNING: Removing unreachable block (ram,0x000f059e) */
/* WARNING: Removing unreachable block (ram,0x000f05a2) */
/* WARNING: Removing unreachable block (ram,0x000f0548) */
/* WARNING: Removing unreachable block (ram,0x000f0550) */
/* WARNING: Removing unreachable block (ram,0x000f05b8) */
/* WARNING: Removing unreachable block (ram,0x000f0568) */
/* WARNING: Removing unreachable block (ram,0x000f056e) */
/* WARNING: Removing unreachable block (ram,0x000f05ba) */
/* WARNING: Removing unreachable block (ram,0x000f05cc) */
/* WARNING: Removing unreachable block (ram,0x000f05d2) */
/* WARNING: Removing unreachable block (ram,0x000f05e6) */
/* WARNING: Removing unreachable block (ram,0x000f05ee) */
/* WARNING: Removing unreachable block (ram,0x000f05f6) */
/* WARNING: Removing unreachable block (ram,0x000f0600) */
/* WARNING: Removing unreachable block (ram,0x000f060e) */
/* WARNING: Removing unreachable block (ram,0x000f0614) */
/* WARNING: Removing unreachable block (ram,0x000f0618) */
/* WARNING: Removing unreachable block (ram,0x000f0630) */
/* WARNING: Removing unreachable block (ram,0x000f04ce) */
/* WARNING: Removing unreachable block (ram,0x000f0634) */
/* WARNING: Removing unreachable block (ram,0x000f063a) */
/* WARNING: Removing unreachable block (ram,0x000f0668) */
/* WARNING: Removing unreachable block (ram,0x000f0658) */
/* WARNING: Removing unreachable block (ram,0x000f065e) */
/* WARNING: Removing unreachable block (ram,0x000f066a) */
/* WARNING: Removing unreachable block (ram,0x000f0698) */
/* WARNING: Removing unreachable block (ram,0x000f067c) */
/* WARNING: Removing unreachable block (ram,0x000f0682) */
/* WARNING: Removing unreachable block (ram,0x000f069e) */
/* WARNING: Removing unreachable block (ram,0x000f06ba) */
/* WARNING: Removing unreachable block (ram,0x000f0424) */
/* WARNING: Removing unreachable block (ram,0x000f06d2) */
/* WARNING: Removing unreachable block (ram,0x000f06f0) */
/* WARNING: Removing unreachable block (ram,0x000f06a2) */
/* WARNING: Removing unreachable block (ram,0x000f0744) */
/* WARNING: Removing unreachable block (ram,0x000f074e) */
/* WARNING: Removing unreachable block (ram,0x000f0766) */
/* WARNING: Removing unreachable block (ram,0x000f07a0) */
/* WARNING: Removing unreachable block (ram,0x000f07d8) */
/* WARNING: Removing unreachable block (ram,0x000f0b0a) */
/* WARNING: Removing unreachable block (ram,0x000f0b10) */
/* WARNING: Removing unreachable block (ram,0x000f0b12) */
/* WARNING: Removing unreachable block (ram,0x000f0cbc) */
/* WARNING: Removing unreachable block (ram,0x000f0cec) */
/* WARNING: Removing unreachable block (ram,0x000f0d06) */
/* WARNING: Removing unreachable block (ram,0x000f0d32) */
/* WARNING: Removing unreachable block (ram,0x000f0dea) */
/* WARNING: Removing unreachable block (ram,0x000f0d66) */
/* WARNING: Removing unreachable block (ram,0x000f0d84) */
/* WARNING: Removing unreachable block (ram,0x000f0d94) */
/* WARNING: Removing unreachable block (ram,0x000f0d98) */
/* WARNING: Removing unreachable block (ram,0x000f0da0) */
/* WARNING: Removing unreachable block (ram,0x000f0dee) */
/* WARNING: Removing unreachable block (ram,0x000f0df4) */
/* WARNING: Removing unreachable block (ram,0x000f0e2c) */
/* WARNING: Removing unreachable block (ram,0x000f0e3a) */
/* WARNING: Removing unreachable block (ram,0x000f0e44) */
/* WARNING: Removing unreachable block (ram,0x000f0e88) */
/* WARNING: Removing unreachable block (ram,0x000f0eb6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef2) */
/* WARNING: Removing unreachable block (ram,0x000f0dfc) */
/* WARNING: Removing unreachable block (ram,0x000f0e1c) */
/* WARNING: Removing unreachable block (ram,0x000f0e20) */
/* WARNING: Removing unreachable block (ram,0x000f0cd4) */
/* WARNING: Removing unreachable block (ram,0x000f0b16) */
/* WARNING: Removing unreachable block (ram,0x000f0b1c) */
/* WARNING: Removing unreachable block (ram,0x000f0b3e) */
/* WARNING: Removing unreachable block (ram,0x000f0b58) */
/* WARNING: Removing unreachable block (ram,0x000f0b84) */
/* WARNING: Removing unreachable block (ram,0x000f0bb4) */
/* WARNING: Removing unreachable block (ram,0x000f0bf4) */
/* WARNING: Removing unreachable block (ram,0x000f0c00) */
/* WARNING: Removing unreachable block (ram,0x000f0c0c) */
/* WARNING: Removing unreachable block (ram,0x000f0c54) */
/* WARNING: Removing unreachable block (ram,0x000f0c84) */
/* WARNING: Removing unreachable block (ram,0x000f0cba) */
/* WARNING: Removing unreachable block (ram,0x000f0bbe) */
/* WARNING: Removing unreachable block (ram,0x000f0be2) */
/* WARNING: Removing unreachable block (ram,0x000f0be6) */
/* WARNING: Removing unreachable block (ram,0x000f0b28) */
/* WARNING: Removing unreachable block (ram,0x000f0ef4) */
/* WARNING: Removing unreachable block (ram,0x000f0efe) */
/* WARNING: Removing unreachable block (ram,0x000f0f68) */
/* WARNING: Removing unreachable block (ram,0x000f0f82) */
/* WARNING: Removing unreachable block (ram,0x000f0f9c) */
/* WARNING: Removing unreachable block (ram,0x000f0fa4) */
/* WARNING: Removing unreachable block (ram,0x000f0fac) */
/* WARNING: Removing unreachable block (ram,0x000f0fae) */
/* WARNING: Removing unreachable block (ram,0x000f0fbc) */
/* WARNING: Removing unreachable block (ram,0x000f0fc8) */
/* WARNING: Removing unreachable block (ram,0x000f0fce) */
/* WARNING: Removing unreachable block (ram,0x000f0fd6) */
/* WARNING: Removing unreachable block (ram,0x000f0fdc) */
/* WARNING: Removing unreachable block (ram,0x000f0ff8) */
/* WARNING: Removing unreachable block (ram,0x000f0ffc) */
/* WARNING: Removing unreachable block (ram,0x000f0f44) */
/* WARNING: Removing unreachable block (ram,0x000f07f2) */
/* WARNING: Removing unreachable block (ram,0x000f0844) */
/* WARNING: Removing unreachable block (ram,0x000f0868) */
/* WARNING: Removing unreachable block (ram,0x000f07d6) */
/* WARNING: Removing unreachable block (ram,0x000f087e) */
/* WARNING: Removing unreachable block (ram,0x000f08a2) */
/* WARNING: Removing unreachable block (ram,0x000f08be) */
/* WARNING: Removing unreachable block (ram,0x000f08d4) */
/* WARNING: Removing unreachable block (ram,0x000f0910) */
/* WARNING: Removing unreachable block (ram,0x000f0930) */
/* WARNING: Removing unreachable block (ram,0x000f0942) */
/* WARNING: Removing unreachable block (ram,0x000f0946) */
/* WARNING: Removing unreachable block (ram,0x000f094e) */
/* WARNING: Removing unreachable block (ram,0x000f0974) */
/* WARNING: Removing unreachable block (ram,0x000f0a0c) */
/* WARNING: Removing unreachable block (ram,0x000f0a10) */
/* WARNING: Removing unreachable block (ram,0x000f0a1c) */
/* WARNING: Removing unreachable block (ram,0x000f0a74) */
/* WARNING: Removing unreachable block (ram,0x000f0a78) */
/* WARNING: Removing unreachable block (ram,0x000f0a80) */
/* WARNING: Removing unreachable block (ram,0x000f0af0) */
/* WARNING: Removing unreachable block (ram,0x000f0b00) */
/* WARNING: Removing unreachable block (ram,0x000f0b08) */
/* WARNING: Removing unreachable block (ram,0x000f0810) */
/* WARNING: Removing unreachable block (ram,0x000f1012) */
/* WARNING: Removing unreachable block (ram,0x000f1016) */
/* WARNING: Removing unreachable block (ram,0x000f101e) */
/* WARNING: Removing unreachable block (ram,0x000f1022) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::set_Rect(UITextImage *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 size;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect value_00;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UIImage *__this_09;
  void *pvVar2;
  void *method_00;
  undefined4 extraout_r3;
  FrUIText *__this_10;
  undefined4 extraout_s0;
  float fVar3;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  undefined8 extraout_d2;
  float width;
  float height;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIImage::set_Rect((UIImage *)__this,value,method);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  fVar3 = UnityEngine.Rect::get_x(__this_00,apvStack_50);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar3;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar3 = UnityEngine.Rect::get_width(__this_01,apvStack_50);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar3;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  fVar3 = UnityEngine.Rect::get_y(__this_02,apvStack_50);
  __this_03.m_YMin = (float)extraout_s1_02;
  __this_03.m_XMin = fVar3;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_height(__this_03,apvStack_50);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar5,2);
  uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar4,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),&pvStack_58);
  UVar1.y = extraout_s1_03;
  UVar1.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_58);
  __this_10 = __this->m_Text;
  __this_04.m_YMin = (float)extraout_s1_04;
  __this_04.m_XMin = (float)extraout_s0_01;
  __this_04.m_Width = (float)extraout_s2_03;
  __this_04.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_x(__this_04,apvStack_50);
  fVar3 = (__this->m_offset).x;
  FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),CONCAT44(extraout_s1_05,fVar3),2);
  __this_05.m_YMin = (float)extraout_s1_05;
  __this_05.m_XMin = fVar3;
  __this_05.m_Width = (float)extraout_s2_04;
  __this_05.m_Height = extraout_s3_04;
  UnityEngine.Rect::get_y(__this_05,apvStack_50);
  fVar3 = (__this->m_offset).y;
  FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),CONCAT44(extraout_s1_06,fVar3),2);
  __this_06.m_YMin = (float)extraout_s1_06;
  __this_06.m_XMin = fVar3;
  __this_06.m_Width = (float)extraout_s2_05;
  __this_06.m_Height = extraout_s3_05;
  fVar3 = UnityEngine.Rect::get_width(__this_06,apvStack_50);
  __this_07.m_YMin = (float)extraout_s1_07;
  __this_07.m_XMin = fVar3;
  __this_07.m_Width = (float)extraout_s2_06;
  __this_07.m_Height = extraout_s3_06;
  fVar3 = UnityEngine.Rect::get_height(__this_07,apvStack_50);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_68 = (void *)0x0;
  __this_08.m_YMin = (float)extraout_s1_08;
  __this_08.m_XMin = fVar3;
  __this_08.m_Width = (float)extraout_s2_07;
  __this_08.m_Height = extraout_s3_07;
  UnityEngine.Rect::_ctor
            (__this_08,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width,height,
             &pvStack_68);
  if (__this_10 != (FrUIText *)0x0) {
    value_00.m_YMin = (float)extraout_s1_09;
    value_00.m_XMin = (float)extraout_s0_02;
    value_00.m_Width = (float)extraout_s2_08;
    value_00.m_Height = extraout_s3_08;
    FrUIText::set_Rect(__this_10,value_00,pvStack_68);
    return;
  }
  __this_09 = (UIImage *)func_0x00e899f0();
  size.y = extraout_s1_10;
  size.x = extraout_s0_03;
  UIImage::SetSize(__this_09,size,method_00);
  pvVar2 = __this_09[1].klass;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
  }
  *(undefined4 *)((int)pvVar2 + 0x68) = extraout_r3;
  return;
}



// void UITextImage__SetSize (UITextImage_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x9be50

/* WARNING: Removing unreachable block (ram,0x000f0208) */
/* WARNING: Removing unreachable block (ram,0x000f0238) */
/* WARNING: Removing unreachable block (ram,0x000f02e4) */
/* WARNING: Removing unreachable block (ram,0x000f0322) */
/* WARNING: Removing unreachable block (ram,0x000f0326) */
/* WARNING: Removing unreachable block (ram,0x000f032e) */
/* WARNING: Removing unreachable block (ram,0x000f034e) */
/* WARNING: Removing unreachable block (ram,0x000f0350) */
/* WARNING: Removing unreachable block (ram,0x000f0352) */
/* WARNING: Removing unreachable block (ram,0x000f0356) */
/* WARNING: Removing unreachable block (ram,0x000f0362) */
/* WARNING: Removing unreachable block (ram,0x000f03b8) */
/* WARNING: Removing unreachable block (ram,0x000f03bc) */
/* WARNING: Removing unreachable block (ram,0x000f03c4) */
/* WARNING: Removing unreachable block (ram,0x000f03ce) */
/* WARNING: Removing unreachable block (ram,0x000f06f4) */
/* WARNING: Removing unreachable block (ram,0x000f0700) */
/* WARNING: Removing unreachable block (ram,0x000f0724) */
/* WARNING: Removing unreachable block (ram,0x000f072a) */
/* WARNING: Removing unreachable block (ram,0x000f072c) */
/* WARNING: Removing unreachable block (ram,0x000f0734) */
/* WARNING: Removing unreachable block (ram,0x000f073a) */
/* WARNING: Removing unreachable block (ram,0x000f070a) */
/* WARNING: Removing unreachable block (ram,0x000f03e6) */
/* WARNING: Removing unreachable block (ram,0x000f03ee) */
/* WARNING: Removing unreachable block (ram,0x000f042e) */
/* WARNING: Removing unreachable block (ram,0x000f0436) */
/* WARNING: Removing unreachable block (ram,0x000f044c) */
/* WARNING: Removing unreachable block (ram,0x000f0454) */
/* WARNING: Removing unreachable block (ram,0x000f046e) */
/* WARNING: Removing unreachable block (ram,0x000f0472) */
/* WARNING: Removing unreachable block (ram,0x000f047a) */
/* WARNING: Removing unreachable block (ram,0x000f048a) */
/* WARNING: Removing unreachable block (ram,0x000f04a4) */
/* WARNING: Removing unreachable block (ram,0x000f04aa) */
/* WARNING: Removing unreachable block (ram,0x000f04ae) */
/* WARNING: Removing unreachable block (ram,0x000f04b6) */
/* WARNING: Removing unreachable block (ram,0x000f04f4) */
/* WARNING: Removing unreachable block (ram,0x000f04fc) */
/* WARNING: Removing unreachable block (ram,0x000f0506) */
/* WARNING: Removing unreachable block (ram,0x000f050e) */
/* WARNING: Removing unreachable block (ram,0x000f0516) */
/* WARNING: Removing unreachable block (ram,0x000f0578) */
/* WARNING: Removing unreachable block (ram,0x000f0582) */
/* WARNING: Removing unreachable block (ram,0x000f058a) */
/* WARNING: Removing unreachable block (ram,0x000f0598) */
/* WARNING: Removing unreachable block (ram,0x000f059e) */
/* WARNING: Removing unreachable block (ram,0x000f05a2) */
/* WARNING: Removing unreachable block (ram,0x000f0548) */
/* WARNING: Removing unreachable block (ram,0x000f0550) */
/* WARNING: Removing unreachable block (ram,0x000f05b8) */
/* WARNING: Removing unreachable block (ram,0x000f0568) */
/* WARNING: Removing unreachable block (ram,0x000f056e) */
/* WARNING: Removing unreachable block (ram,0x000f05ba) */
/* WARNING: Removing unreachable block (ram,0x000f05cc) */
/* WARNING: Removing unreachable block (ram,0x000f05d2) */
/* WARNING: Removing unreachable block (ram,0x000f05e6) */
/* WARNING: Removing unreachable block (ram,0x000f05ee) */
/* WARNING: Removing unreachable block (ram,0x000f05f6) */
/* WARNING: Removing unreachable block (ram,0x000f0600) */
/* WARNING: Removing unreachable block (ram,0x000f060e) */
/* WARNING: Removing unreachable block (ram,0x000f0614) */
/* WARNING: Removing unreachable block (ram,0x000f0618) */
/* WARNING: Removing unreachable block (ram,0x000f0630) */
/* WARNING: Removing unreachable block (ram,0x000f04ce) */
/* WARNING: Removing unreachable block (ram,0x000f0634) */
/* WARNING: Removing unreachable block (ram,0x000f063a) */
/* WARNING: Removing unreachable block (ram,0x000f0668) */
/* WARNING: Removing unreachable block (ram,0x000f0658) */
/* WARNING: Removing unreachable block (ram,0x000f065e) */
/* WARNING: Removing unreachable block (ram,0x000f066a) */
/* WARNING: Removing unreachable block (ram,0x000f0698) */
/* WARNING: Removing unreachable block (ram,0x000f067c) */
/* WARNING: Removing unreachable block (ram,0x000f0682) */
/* WARNING: Removing unreachable block (ram,0x000f069e) */
/* WARNING: Removing unreachable block (ram,0x000f06ba) */
/* WARNING: Removing unreachable block (ram,0x000f0424) */
/* WARNING: Removing unreachable block (ram,0x000f06d2) */
/* WARNING: Removing unreachable block (ram,0x000f06f0) */
/* WARNING: Removing unreachable block (ram,0x000f06a2) */
/* WARNING: Removing unreachable block (ram,0x000f0744) */
/* WARNING: Removing unreachable block (ram,0x000f074e) */
/* WARNING: Removing unreachable block (ram,0x000f0766) */
/* WARNING: Removing unreachable block (ram,0x000f07a0) */
/* WARNING: Removing unreachable block (ram,0x000f07d8) */
/* WARNING: Removing unreachable block (ram,0x000f0b0a) */
/* WARNING: Removing unreachable block (ram,0x000f0b10) */
/* WARNING: Removing unreachable block (ram,0x000f0b12) */
/* WARNING: Removing unreachable block (ram,0x000f0cbc) */
/* WARNING: Removing unreachable block (ram,0x000f0cec) */
/* WARNING: Removing unreachable block (ram,0x000f0d06) */
/* WARNING: Removing unreachable block (ram,0x000f0d32) */
/* WARNING: Removing unreachable block (ram,0x000f0dea) */
/* WARNING: Removing unreachable block (ram,0x000f0d66) */
/* WARNING: Removing unreachable block (ram,0x000f0d84) */
/* WARNING: Removing unreachable block (ram,0x000f0d94) */
/* WARNING: Removing unreachable block (ram,0x000f0d98) */
/* WARNING: Removing unreachable block (ram,0x000f0da0) */
/* WARNING: Removing unreachable block (ram,0x000f0dee) */
/* WARNING: Removing unreachable block (ram,0x000f0df4) */
/* WARNING: Removing unreachable block (ram,0x000f0e2c) */
/* WARNING: Removing unreachable block (ram,0x000f0e3a) */
/* WARNING: Removing unreachable block (ram,0x000f0e44) */
/* WARNING: Removing unreachable block (ram,0x000f0e88) */
/* WARNING: Removing unreachable block (ram,0x000f0eb6) */
/* WARNING: Removing unreachable block (ram,0x000f0ef2) */
/* WARNING: Removing unreachable block (ram,0x000f0dfc) */
/* WARNING: Removing unreachable block (ram,0x000f0e1c) */
/* WARNING: Removing unreachable block (ram,0x000f0e20) */
/* WARNING: Removing unreachable block (ram,0x000f0cd4) */
/* WARNING: Removing unreachable block (ram,0x000f0b16) */
/* WARNING: Removing unreachable block (ram,0x000f0b1c) */
/* WARNING: Removing unreachable block (ram,0x000f0b3e) */
/* WARNING: Removing unreachable block (ram,0x000f0b58) */
/* WARNING: Removing unreachable block (ram,0x000f0b84) */
/* WARNING: Removing unreachable block (ram,0x000f0bb4) */
/* WARNING: Removing unreachable block (ram,0x000f0bf4) */
/* WARNING: Removing unreachable block (ram,0x000f0c00) */
/* WARNING: Removing unreachable block (ram,0x000f0c0c) */
/* WARNING: Removing unreachable block (ram,0x000f0c54) */
/* WARNING: Removing unreachable block (ram,0x000f0c84) */
/* WARNING: Removing unreachable block (ram,0x000f0cba) */
/* WARNING: Removing unreachable block (ram,0x000f0bbe) */
/* WARNING: Removing unreachable block (ram,0x000f0be2) */
/* WARNING: Removing unreachable block (ram,0x000f0be6) */
/* WARNING: Removing unreachable block (ram,0x000f0b28) */
/* WARNING: Removing unreachable block (ram,0x000f0ef4) */
/* WARNING: Removing unreachable block (ram,0x000f0efe) */
/* WARNING: Removing unreachable block (ram,0x000f0f68) */
/* WARNING: Removing unreachable block (ram,0x000f0f82) */
/* WARNING: Removing unreachable block (ram,0x000f0f9c) */
/* WARNING: Removing unreachable block (ram,0x000f0fa4) */
/* WARNING: Removing unreachable block (ram,0x000f0fac) */
/* WARNING: Removing unreachable block (ram,0x000f0fae) */
/* WARNING: Removing unreachable block (ram,0x000f0fbc) */
/* WARNING: Removing unreachable block (ram,0x000f0fc8) */
/* WARNING: Removing unreachable block (ram,0x000f0fce) */
/* WARNING: Removing unreachable block (ram,0x000f0fd6) */
/* WARNING: Removing unreachable block (ram,0x000f0fdc) */
/* WARNING: Removing unreachable block (ram,0x000f0ff8) */
/* WARNING: Removing unreachable block (ram,0x000f0ffc) */
/* WARNING: Removing unreachable block (ram,0x000f0f44) */
/* WARNING: Removing unreachable block (ram,0x000f07f2) */
/* WARNING: Removing unreachable block (ram,0x000f0844) */
/* WARNING: Removing unreachable block (ram,0x000f0868) */
/* WARNING: Removing unreachable block (ram,0x000f07d6) */
/* WARNING: Removing unreachable block (ram,0x000f087e) */
/* WARNING: Removing unreachable block (ram,0x000f08a2) */
/* WARNING: Removing unreachable block (ram,0x000f08be) */
/* WARNING: Removing unreachable block (ram,0x000f08d4) */
/* WARNING: Removing unreachable block (ram,0x000f0910) */
/* WARNING: Removing unreachable block (ram,0x000f0930) */
/* WARNING: Removing unreachable block (ram,0x000f0942) */
/* WARNING: Removing unreachable block (ram,0x000f0946) */
/* WARNING: Removing unreachable block (ram,0x000f094e) */
/* WARNING: Removing unreachable block (ram,0x000f0974) */
/* WARNING: Removing unreachable block (ram,0x000f0a0c) */
/* WARNING: Removing unreachable block (ram,0x000f0a10) */
/* WARNING: Removing unreachable block (ram,0x000f0a1c) */
/* WARNING: Removing unreachable block (ram,0x000f0a74) */
/* WARNING: Removing unreachable block (ram,0x000f0a78) */
/* WARNING: Removing unreachable block (ram,0x000f0a80) */
/* WARNING: Removing unreachable block (ram,0x000f0af0) */
/* WARNING: Removing unreachable block (ram,0x000f0b00) */
/* WARNING: Removing unreachable block (ram,0x000f0b08) */
/* WARNING: Removing unreachable block (ram,0x000f0810) */
/* WARNING: Removing unreachable block (ram,0x000f1012) */
/* WARNING: Removing unreachable block (ram,0x000f1016) */
/* WARNING: Removing unreachable block (ram,0x000f101e) */
/* WARNING: Removing unreachable block (ram,0x000f1022) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetSize(UITextImage *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  FrUIText *pFVar1;
  float in_r3;
  
  UIImage::SetSize((UIImage *)__this,size,method);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    pFVar1 = (FrUIText *)func_0x00e899f0();
  }
  pFVar1->m_zoom = in_r3;
  return;
}



// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9be78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetClip(UITextImage *__this,UnityEngine_Rect clip_rect,void *method)

{
  UISpriteSet *__this_00;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined1 extraout_var [12];
  
  UIControlVisible::SetClip((UIControlVisible *)__this,clip_rect,method);
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 == (void *)0x0) {
LAB_0009fee6:
    if (__this->m_Text != (FrUIText *)0x0) {
      UIControlVisible::SetClip((UIControlVisible *)__this->m_Text,clip_rect,method);
      return;
    }
  }
  else {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) goto LAB_0009fee6;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        clip_rect.m_XMin = (float)func_0x00e89944();
        clip_rect.m_YMin = (float)extraout_var._0_4_;
        clip_rect.m_Width = (float)extraout_var._4_4_;
        clip_rect.m_Height = (float)extraout_var._8_4_;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetClip(__this_00,clip_rect,method);
      pvVar3 = __this->m_SpriteSet;
      uVar2 = uVar2 + 1;
    } while (pvVar3 != (void *)0x0);
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



