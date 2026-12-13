// UITextImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
